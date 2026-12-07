#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_141a1d0a0_38 s_14044cb70_0
#define s_141a1d0a0_1 s_140001440_32
#define s_141a1d0a0_32 s_140001440_34
#define s_141a1d0a0_34 s_140437550_32
#define s_141a1d0a0_36 s_140423560_37
#define s_141a1d0a0_37 s_140361870_35
#define s_141a1d0a0_39 s_1411e6680_51
#define s_141a1d0a0_40 s_140001440_32
#define s_141a1d0a0_41 s_1403f3cd0_34
#define s_141a1d0a0_42 s_14006a130_0
#define s_141a1d0a0_43 s_140261fe0_0
#define s_141a1d0a0_44 s_14006a130_0
#define s_141a1d0a0_45 s_140001440_32
#define s_141a1d570_1 s_140001440_32
#define s_141a1d570_32 s_140001440_34
#define s_141a1d570_34 s_140a6d9a0_34
#define s_141a1d570_36 s_14016a190_32
#define s_141a1d570_38 s_140001440_34
#define s_141a1d990_2 s_14007c4d0_32
#define s_141a1db10_33 s_140003340_34

#define FD_SLOTS_class_146213390 FD_SLOTS_class_146209880
struct class_146213390_vtbl { FD_SLOTS_class_146213390 } __attribute__((packed));
_Static_assert(sizeof(struct class_146213390_vtbl) == 1120, "");
#define FD_FIELDS_class_146213390 FD_FIELDS_class_146209880
struct class_146213390 { union { struct class_146213390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146213390 
#ifdef __cplusplus
int32_t vf86(struct s_140001440_32 *a2); struct class_146213390 * ctor(void *a2, void *a3, void *a4, uint32_t a5); struct class_146213390 * vf1(); uint64_t vf50(struct s_140001440_32 *a2, struct s_141fa0080_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146213390) == 1640, "");
struct s_141a1d0a0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1d0a0_33) == 72, "");
struct s_141a1d0a0_35 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[140];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1d0a0_35) == 164, "");
struct s_141a1d570_33 {
    uint8_t _pad_0x0[49];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[2];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[100];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1d570_33) == 160, "");
struct s_141a1d570_37 {
    uint8_t _pad_0x0[2732];
    uint32_t f0xaac_32;
    uint32_t f0xab0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1d570_37) == 2740, "");
struct s_141a1db10_32 {
    uint8_t _pad_0x0[49];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[4];
    uint8_t f0x36_8;
    uint8_t _pad_0x37[1];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1db10_32) == 64, "");
#define s_141a1d570_35 class_146303640
#define s_141a1db10_1 class_146303640

struct class_146213390;
struct s_140001440_32;
struct s_140001440_32;
struct s_14007c4d0_32;
#define s_141a1db10_1 class_146303640
struct class_146303640;
struct s_14521e460_2;
struct s_14521eb60_0;

int8_t sub_141a1d570(uint32_t a1, struct s_141a1d570_1 *a2, void *a3);
int8_t sub_141a1d880(uint16_t a1);
uint64_t sub_141a1d890(void *a1, void *a2);
void sub_141a1d990(void *a1, void *a2, struct s_141a1d990_2 *a3);
struct s_14521eb60_0 *sub_141a1da90(struct s_14521eb60_0 *a1, void *a2, struct s_14521e460_2 *a3, void *a4, uint64_t a5, uint8_t a6);
int8_t sub_141a1db10(uint64_t a1, struct s_141a1db10_1 *a2, void *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
