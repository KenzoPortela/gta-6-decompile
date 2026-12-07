#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#define s_14013e670_32 s_140001440_32
#define s_14013e670_33 s_1400535c0_34
#define s_14013e670_34 s_1400c87d0_33
#define s_144ffe2e0_0 s_1406947a0_33

#define FD_SLOTS_class_14633b830 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall; \
    fn_t vf3;
struct class_14633b830_vtbl { FD_SLOTS_class_14633b830 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633b830_vtbl) == 32, "");
#define FD_SLOTS_class_14633baa0 FD_SLOTS_class_14633b830
struct class_14633baa0_vtbl { FD_SLOTS_class_14633baa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633baa0_vtbl) == 32, "");
#define FD_SLOTS_class_14633c080 FD_SLOTS_class_14633bf90
struct class_14633c080_vtbl { FD_SLOTS_class_14633c080 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633c080_vtbl) == 48, "");
#define FD_FIELDS_class_14633b830 \
    uint64_t f0x8_64;  \
    uint8_t f0x10_8; \
    uint8_t f0x11_8; \
    uint8_t f0x12_8;
struct class_14633b830 { union { struct class_14633b830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633b830 
#ifdef __cplusplus
struct class_14633b830 * ctor(void *a2, struct class_14633bfc0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633b830) == 19, "");
#define FD_FIELDS_class_14633baa0 FD_FIELDS_class_14633b830 \
    uint8_t _pad_0x13[5]; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t f0x24_8;
struct class_14633baa0 { union { struct class_14633baa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633baa0 
#ifdef __cplusplus
struct class_14633baa0 * ctor(void *a2, struct class_14633c080 *a3); struct class_14633baa0 * vf0(uint64_t a2); void vf3(uint8_t a2, uint32_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633baa0) == 37, "");
#define FD_FIELDS_class_14633c080 FD_FIELDS_class_14633bf90 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_14633c080 { union { struct class_14633c080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633c080 
#ifdef __cplusplus
int8_t vf2(); struct class_14633c080 * ctor(); struct class_14633c080 * vf3(); uint64_t vf4(struct s_1406947a0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633c080) == 24, "");
#define s_14013e670_0 class_14633baa0
#define s_14013e5c0_2 class_14633c080

struct class_14633baa0;
struct class_14633c080;
struct s_1406947a0_33;

extern const uint8_t g_14633baa0[];
extern uint8_t g_147c17b68[];

uint64_t sub_14013e550(struct s_144ffe2e0_0 *a1, struct class_14633c080 *a2);
uint64_t class_14633baa0__vf1(void);
int32_t class_14633b850__vf1(void);
int32_t class_14633bac0__vf1(void);
int32_t class_14633bd80__vf1(void);
uint64_t class_14633ba20__vf1(void);
uint64_t class_14633bd40__vf1(void);
uint64_t sub_14013e670(struct class_14633baa0 *a1, uint8_t a2, uint8_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
