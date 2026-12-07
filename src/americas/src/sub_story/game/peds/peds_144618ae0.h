#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d180.h"

#define FD_SLOTS_class_146640880 FD_SLOTS_class_146640800
struct class_146640880_vtbl { FD_SLOTS_class_146640880 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640880_vtbl) == 24, "");
#define FD_FIELDS_class_146640880 FD_FIELDS_class_146640800 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x35[3]; \
            uint64_t f0x38_64;  \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
            uint8_t f0x48_8; \
            uint8_t _pad_0x49[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x35[11]; \
            uint32_t f0x40_32; \
        }; \
    };
struct class_146640880 { union { struct class_146640880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640880 
#ifdef __cplusplus
struct class_1465b0d60 * vf2(); struct class_146640880 * ctor(); struct class_146640880 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640880) == 80, "");

struct class_146640880;

struct class_146640880 *sub_144618ae0(void);

#ifdef __cplusplus
}
#endif
