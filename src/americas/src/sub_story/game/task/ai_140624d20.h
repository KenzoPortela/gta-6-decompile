#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#define s_140624d20_1 s_1400016d0_33
#define s_140625180_0 s_1400016d0_33
#define s_140624d20_32 s_140001440_34
#define s_140624d20_33 s_140080b90_33
#define s_140624d20_34 s_14060e130_33
#define s_140624d20_35 s_14060e130_33
#define s_140624d20_36 s_140002320_36
#define s_140624d20_38 s_140036d30_32
#define s_140624d20_39 s_140001440_32
#define s_140624d20_40 s_14011ca30_32
#define s_140624d20_41 s_14015e250_0
#define s_140624d20_42 s_140001440_34
#define s_140624d20_43 s_14006a130_0
#define s_140624d20_44 s_140001440_34

#define FD_SLOTS_class_146218940 FD_SLOTS_class_14620ae90
struct class_146218940_vtbl { FD_SLOTS_class_146218940 } __attribute__((packed));
_Static_assert(sizeof(struct class_146218940_vtbl) == 1152, "");
#define FD_SLOTS_class_146219fc0 FD_SLOTS_class_146218940
struct class_146219fc0_vtbl { FD_SLOTS_class_146219fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146219fc0_vtbl) == 1152, "");
#define FD_FIELDS_class_146218940 FD_FIELDS_class_14620ae90
struct class_146218940 { union { struct class_146218940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146218940 
#ifdef __cplusplus
int32_t vf86(struct s_1400016d0_33 *a2); struct class_146218940 * ctor(void *a2, uint32_t a3); void vf93(struct s_1400016d0_33 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146218940) == 1640, "");
#define FD_FIELDS_class_146219fc0 FD_FIELDS_class_146218940
struct class_146219fc0 { union { struct class_146219fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146219fc0 
#ifdef __cplusplus
int32_t vf86(struct s_1400016d0_33 *a2); int8_t vf2(struct s_14102a5b0_1 *a2); struct class_146219fc0 * ctor(uint32_t a2, uint32_t a3, void *a4); struct class_146219fc0 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146219fc0) == 1640, "");
struct s_140624d20_37 {
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[1192];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140624d20_37) == 1624, "");

struct class_146219fc0;
struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_140625170(uint32_t a1);
void sub_140625180(struct s_140625180_0 *a1);

#ifdef __cplusplus
}
#endif
