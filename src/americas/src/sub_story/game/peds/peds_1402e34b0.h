#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#define s_1402e3530_2 s_140051f40_34
#define s_144ffe2e0_0 s_1406947a0_33

#define FD_SLOTS_class_14633c050 FD_SLOTS_class_14633bf90
struct class_14633c050_vtbl { FD_SLOTS_class_14633c050 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633c050_vtbl) == 48, "");
#define FD_FIELDS_class_14633c050 FD_FIELDS_class_14633bf90 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t f0x1a_8; \
            uint8_t _pad_0x1b[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[4]; \
            uint64_t f0x10_64; \
            uint16_t f0x18_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0xc[11]; \
            uint32_t f0x17_32; \
        }; \
    };
struct class_14633c050 { union { struct class_14633c050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633c050 
#ifdef __cplusplus
int8_t vf2(); struct class_14633c050 * ctor(); struct class_14633c050 * vf3(); uint64_t vf4(struct s_1406947a0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633c050) == 32, "");
#define s_1402e36e0_0 class_14633b850
#define s_1402e37d0_0 class_14668b1a0

struct class_14633b850;
struct class_14633c050;
struct class_14668b1a0;
#define s_1402e37d0_0 class_14668b1a0
struct class_14668b1a0;
struct s_1406947a0_33;

extern const uint8_t g_14633b850[];
extern const uint8_t g_14633d070[];
extern uint64_t g_147c17970;

uint64_t sub_1402e34c0(struct s_144ffe2e0_0 *a1, struct class_14633c050 *a2);
void sub_1402e36e0(struct class_14633b850 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint32_t a6, uint32_t a7);
void sub_1402e37c0(void *a1, uint8_t a2, uint8_t a3);
void sub_1402e37d0(struct s_1402e37d0_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
