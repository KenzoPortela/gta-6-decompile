#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ee2890_38 s_140007c20_0
#define s_140ee2890_44 s_140007c20_0
#define s_140ee2890_43 s_14002cd70_0
#define s_140ee2890_42 s_1400763f0_36
#define s_140ee2890_32 s_14019bd50_35
#define s_140ee2890_33 s_1400095a0_32
#define s_140ee2890_36 s_140039400_35
#define s_140ee2890_37 s_140026960_0
#define s_140ee2890_40 s_140026960_0

struct s_140ee2890_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2890_0) == 36, "");
struct s_140ee2890_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2890_34) == 16, "");
struct s_140ee2890_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2890_35) == 40, "");
struct s_140ee2890_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2890_39) == 36, "");
struct s_140ee2890_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[2];
    uint16_t f0x44_16;
    uint8_t _pad_0x46[2];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2890_41) == 73, "");
#define s_140ee2890_1 class_146208640
#define s_140ee2890_45 class_146699e40

struct s_140ee2890_0;
#define s_140ee2890_1 class_146208640
struct class_146208640;

uint64_t sub_140ee2890(struct s_140ee2890_0 *a1, struct s_140ee2890_1 *a2);

#ifdef __cplusplus
}
#endif
