#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457c3600_2 s_1400016d0_33
#define s_1457c3890_1 s_1400016d0_33
#define s_1457c39b0_1 s_1400016d0_33
#define s_1457c3b00_32 s_1400016d0_33
#define s_1457c3b70_32 s_1400016d0_33
#define s_1457c39b0_2 s_1401013c0_1
#define s_1457c3890_37 s_14057adb0_0
#define s_1457c3600_33 s_14006a130_0
#define s_1457c3810_32 s_1418e1ef0_33
#define s_1457c3890_32 s_14000e2a0_37
#define s_1457c3890_33 s_1401af780_32
#define s_1457c3890_34 s_14001cf20_0
#define s_1457c3890_36 s_1403fa1c0_38
#define s_1457c3b00_33 s_14001cf20_0
#define s_1457c3b70_33 s_140a42ee0_33
#define s_140d4a330_0 s_1400016d0_33
#define s_141b852c0_0 s_1411b4a70_33
#define s_145311e80_0 s_1401013c0_1

struct s_1457c3890_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c3890_35) == 48, "");
struct s_1457c39b0_0 {
    uint8_t _pad_0x0[45];
    uint64_t f0x2d_64;
    uint8_t _pad_0x35[27];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[12];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c39b0_0) == 108, "");
#define s_1457c3b00_0 class_1463ca1c0
#define s_1457c3b70_0 class_1463ca1c0
#define s_1457c3600_32 class_1463e5de0
#define s_1457c3810_0 class_146402ad0
#define s_1457c3890_0 class_14665f830

struct class_14665f830;
struct s_1400016d0_33;
struct s_1411b4a70_33;
struct s_1401013c0_1;
struct s_1400016d0_33;
#define s_1457c3810_0 class_146402ad0
struct class_146402ad0;
struct s_1400016d0_33;
struct s_1457c39b0_0;
struct s_1400016d0_33;
struct s_1401013c0_1;
#define s_1457c3b00_0 class_1463ca1c0
struct class_1463ca1c0;
#define s_1457c3b70_0 class_1463ca1c0
struct class_1463ca1c0;

void sub_1457c3810(struct s_1457c3810_0 *a1, struct s_140d4a330_0 *a2);
void sub_1457c3890(struct class_14665f830 *a1, struct s_1457c3890_1 *a2, struct s_145311e80_0 *a3);
void sub_1457c39b0(struct s_1457c39b0_0 *a1, struct s_1457c39b0_1 *a2, struct s_1457c39b0_2 *a3);
void *sub_1457c3b00(struct s_1457c3b00_0 *a1);
int32_t sub_1457c3b70(struct s_1457c3b70_0 *a1);

#ifdef __cplusplus
}
#endif
