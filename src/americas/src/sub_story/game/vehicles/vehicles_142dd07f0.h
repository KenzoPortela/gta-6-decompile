#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"

#define FD_SLOTS_class_146380250 FD_SLOTS_class_146380190
struct class_146380250_vtbl { FD_SLOTS_class_146380250 } __attribute__((packed));
_Static_assert(sizeof(struct class_146380250_vtbl) == 48, "");
#define FD_FIELDS_class_146380250 FD_FIELDS_class_146380190 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x69[7]; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint64_t f0x78_64;  \
            uint8_t _pad_0x80[4]; \
            uint32_t f0x84_32; \
            uint8_t _pad_0x88[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x69[22]; \
            uint32_t f0x7f_32; \
        }; \
    };
struct class_146380250 { union { struct class_146380250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146380250 
#ifdef __cplusplus
struct class_146380250 * ctor(); struct class_146380250 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146380250) == 144, "");

struct class_146380250;

void sub_142dd07f0(uint64_t a1, struct class_146380250 *a2);

#ifdef __cplusplus
}
#endif
