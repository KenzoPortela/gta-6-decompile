#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#define s_140077970_0 s_14002cd70_36
#define s_140077c10_0 s_140071fe0_1
#define s_140077680_32 s_1400065c0_32
#define s_1400776a0_32 s_1400262f0_0
#define s_140077c10_32 s_140001440_34
#define s_140077c10_33 s_140007210_32

#define FD_SLOTS_class_14652b9b0 FD_SLOTS_class_14652b870
struct class_14652b9b0_vtbl { FD_SLOTS_class_14652b9b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652b9b0_vtbl) == 160, "");
#define FD_FIELDS_class_14652b9b0 FD_FIELDS_class_14652b870 \
    uint64_t f0xa8_64;
struct class_14652b9b0 { union { struct class_14652b9b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652b9b0 
#ifdef __cplusplus
int32_t vf5(); struct class_14652b9b0 * ctor_2(uint64_t a2, struct s_140d72a80_0 *a3); struct class_14652b9b0 * vf0(uint32_t a2); uint64_t vf1(); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652b9b0) == 176, "");
struct s_1400776a0_33 {
    uint8_t _pad_0x0[92];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400776a0_33) == 93, "");
struct s_1400778c0_32 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400778c0_32) == 41, "");
struct s_140077920_32 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140077920_32) == 40, "");
struct s_140077970_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1470];
    uint16_t f0x5c2_16;
    uint8_t _pad_0x5c4[44];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140077970_32) == 1528, "");
struct s_140077bc0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[96];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[1];
    uint8_t f0x79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140077bc0_0) == 122, "");
#define s_1400777b0_32 class_146628a10

struct class_14652b9b0;
struct class_14652c220;
struct class_14652c320;
struct class_14652c420;
struct class_14652c620;
struct s_14002cd70_36;
struct s_140077bc0_0;

extern const uint8_t g_14652b9b0[];
extern uint64_t g_14926aa18;
extern uint64_t g_149ab14a8;

void sub_140077970(struct s_140077970_0 *a1, int32_t a2, uint8_t a3);
void sub_140077bc0(struct s_140077bc0_0 *a1);
void sub_140077c10(struct class_14652c420 *a1);

#ifdef __cplusplus
}
#endif
