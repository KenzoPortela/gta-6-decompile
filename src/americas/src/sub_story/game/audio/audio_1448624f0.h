#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14199cdf0.h"
#define s_1448624f0_32 s_1400b3550_70

#define FD_SLOTS_class_1466829f0 FD_SLOTS_class_1466829e0
struct class_1466829f0_vtbl { FD_SLOTS_class_1466829f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466829f0_vtbl) == 8, "");
#define FD_FIELDS_class_1466829f0 FD_FIELDS_class_1466829e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1466829f0 { union { struct class_1466829f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466829f0 
#ifdef __cplusplus
struct class_1466829f0 * ctor(); struct class_1466829f0 * ctor_2(); struct class_1466829f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466829f0) == 32, "");
#define s_1448624f0_0 class_1466829e0
#define s_1448625d0_0 class_1466829e8

struct class_1466829e0;
struct class_1466829f0;
#define s_1448625d0_0 class_1466829e8
struct class_1466829e8;

extern const uint8_t g_1466829f0[];
extern uint32_t g_146d82718;

void *sub_1448625d0(struct s_1448625d0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
