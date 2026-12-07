#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"

#define FD_SLOTS_class_1463802b0 FD_SLOTS_class_146380190
struct class_1463802b0_vtbl { FD_SLOTS_class_1463802b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463802b0_vtbl) == 48, "");
#define FD_FIELDS_class_1463802b0 FD_FIELDS_class_146380190 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x69[7]; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint64_t f0x78_64;  \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint64_t f0x88_64;  \
            uint8_t _pad_0x90[16]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x69[36]; \
            uint64_t f0x8d_64; \
        }; \
    };
struct class_1463802b0 { union { struct class_1463802b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463802b0 
#ifdef __cplusplus
struct class_1463802b0 * ctor(); struct class_1463802b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463802b0) == 160, "");

struct class_1463802b0;

void sub_142dd0200(uint64_t a1, struct class_1463802b0 *a2);

#ifdef __cplusplus
}
#endif
