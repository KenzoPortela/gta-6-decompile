#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_14668f9d0 FD_SLOTS_class_14671b360
struct class_14668f9d0_vtbl { FD_SLOTS_class_14668f9d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f9d0_vtbl) == 40, "");
#define FD_FIELDS_class_14668f9d0 FD_FIELDS_class_14671b360 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x3b[5]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x3b[15]; \
            uint16_t f0x4a_16; \
        }; \
    };
struct class_14668f9d0 { union { struct class_14668f9d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f9d0 
#ifdef __cplusplus
struct class_14668f9d0 * ctor(); struct class_14668f9d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f9d0) == 80, "");

struct class_14668f9d0;

extern const uint8_t g_14668f9d0[];

struct class_14668f9d0 *sub_1448c9a00(void);
void sub_1448c9a30(uint64_t a1, struct class_14668f9d0 *a2);

#ifdef __cplusplus
}
#endif
