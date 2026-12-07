#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14175f4f0_33 s_1400016d0_33
#define s_14175fd70_32 s_1400016d0_33
#define s_14175fd70_35 s_14046f480_0
#define s_14175f4f0_32 s_1413de200_0
#define s_14175f4f0_35 s_14000b830_32
#define s_14175f4f0_36 s_140003340_34
#define s_14175f4f0_37 s_140003340_34
#define s_14175fd70_34 s_14000b830_32
#define s_14175fd70_36 s_140003340_34
#define s_14175fd70_37 s_140003340_34

struct s_14175f4f0_34 {
    uint8_t _pad_0x0[10456];
    uint64_t f0x28d8_64;
    uint8_t _pad_0x28e0[176];
    uint32_t f0x2990_32;
    uint8_t _pad_0x2994[548];
    uint32_t f0x2bb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175f4f0_34) == 11196, "");
struct s_14175fd70_33 {
    uint8_t _pad_0x0[10456];
    uint64_t f0x28d8_64;
    uint8_t _pad_0x28e0[728];
    uint32_t f0x2bb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175fd70_33) == 11196, "");
#define s_14175f4f0_0 class_1463c6ea0
#define s_14175fd70_0 class_1463c6ea0

struct class_1463c6360;

void sub_14175f4f0(struct class_1463c6360 *a1);
void sub_14175fd70(struct class_1463c6360 *a1);

#ifdef __cplusplus
}
#endif
