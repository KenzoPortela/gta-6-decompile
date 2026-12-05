#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410bb820_1 s_1400016d0_33
#define s_1410bbfc0_1 s_1400016d0_33
#define s_1410bc370_0 s_14002fb50_0
#define s_1410bb820_40 s_14002fc40_0
#define s_1410bbfc0_32 s_14002fc40_0
#define s_1410bb780_0 s_1401f16c0_32
#define s_1410bb7c0_0 s_1401f16c0_32
#define s_1410bb820_0 s_1401f16c0_32
#define s_1410bbfc0_0 s_1401f16c0_32
#define s_1410bb780_32 s_1401f16c0_34
#define s_1410bb820_34 s_1401f16c0_34
#define s_1410bb820_42 s_140ced400_0
#define s_1410bb820_43 s_140ced400_0
#define s_1410bb820_44 s_140ced400_0
#define s_1410bb820_45 s_140ced400_0
#define s_1410bb820_32 s_1404f4ef0_40
#define s_1410bb820_33 s_1400f62e0_33
#define s_1410bb820_36 s_140004850_16
#define s_1410bb820_38 s_1405ea910_33
#define s_1410bb820_39 s_14001cf20_0
#define s_1410bb820_41 s_14006a130_0
#define s_1410bb820_46 s_140003c30_33
#define s_1410bb820_47 s_14001cf20_0
#define s_1410bbfc0_33 s_140003c30_33
#define s_1410bbfc0_34 s_14001cf20_0
#define s_1410bbfc0_35 s_140a4d440_36
#define s_1410bc370_33 s_14002fb50_34

struct s_1410bb820_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bb820_35) == 40, "");
struct s_1410bb820_37 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[509];
    uint8_t f0x2d1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bb820_37) == 722, "");
struct s_1410bc370_32 {
    uint8_t _pad_0x0[4816];
    uint64_t f0x12d0_64;
    uint64_t f0x12d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bc370_32) == 4832, "");

struct class_1463c0050;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14002fb50_0;

extern const uint8_t g_14616acd8[];
extern const uint8_t g_14616ace0[];

int32_t sub_1410bb780(struct class_1463c0050 *a1, struct s_1410bb820_1 *a2);
int32_t sub_1410bb7c0(struct class_1463c0050 *a1, struct s_1410bb820_1 *a2);
int32_t sub_1410bb820(struct class_1463c0050 *a1, struct s_1410bb820_1 *a2);
int32_t sub_1410bbfc0(struct class_1463c0050 *a1, struct s_1410bbfc0_1 *a2);
void sub_1410bc370(struct s_1410bc370_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
