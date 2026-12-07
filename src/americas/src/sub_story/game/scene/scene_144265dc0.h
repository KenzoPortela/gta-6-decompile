#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141bca7f0.h"
#define s_144266170_32 s_140001440_32
#define s_1442661b0_32 s_140001440_32
#define s_1442661b0_34 s_1401f5d90_0
#define s_1442661b0_35 s_140001440_34
#define s_144266670_32 s_14424ef90_32
#define s_144266670_33 s_144266670_32

#define FD_SLOTS_class_1465bac60 FD_SLOTS_class_1465bf680
struct class_1465bac60_vtbl { FD_SLOTS_class_1465bac60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bac60_vtbl) == 112, "");
#define FD_FIELDS_class_1465bac60 FD_FIELDS_class_1465bf680
struct class_1465bac60 { union { struct class_1465bac60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bac60 
#ifdef __cplusplus
struct class_1465bac60 * ctor(struct class_146647950 *a2); struct class_1465bac60 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bac60) == 1640, "");
struct s_144266170_33 {
    uint8_t _pad_0x0[5428];
    uint32_t f0x1534_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144266170_33) == 5432, "");
struct s_1442661b0_33 {
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[5];
    uint8_t f0x191_8;
    uint8_t _pad_0x192[550];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[5];
    uint8_t f0x3c1_8;
    uint8_t _pad_0x3c2[654];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[8];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442661b0_33) == 1640, "");
struct s_1442663a0_32 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[28];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[12];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[12];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442663a0_32) == 208, "");
#define s_144265ef0_0 class_1465bf680
#define s_144266670_0 class_1465bf680
#define s_144265dc0_32 class_146628a10
#define s_144266860_32 class_146628a10
#define s_144265ef0_32 class_146647950
#define s_144265fa0_0 class_146647950

struct class_1465bac60;
struct class_1465bf680;
struct class_146647950;

extern const uint8_t g_1465bac60[];

void sub_144265ef0(struct class_1465bf680 *a1);
int32_t sub_144265fa0(struct class_146647950 *a1, void *a2, void *a3);
int8_t sub_144266000(void *a1, void *a2);
int32_t sub_1442660f0(void *a1);
int8_t sub_144266170(void *a1);
int8_t sub_1442661b0(void *a1);
int8_t sub_1442663a0(void *a1);
uint64_t sub_144266670(struct class_1465bf680 *a1);

#ifdef __cplusplus
}
#endif
