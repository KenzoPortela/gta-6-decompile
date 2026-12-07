#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f5c240_39 s_1400c3ad0_32
#define s_144f5cd20_0 s_1400c3d00_32
#define s_144f5cdc0_0 s_1400c3d00_32
#define s_144f5c240_0 s_140007210_32
#define s_144f5c240_32 s_140001550_32
#define s_144f5c240_33 s_140003a10_33
#define s_144f5c240_34 s_140003fc0_33
#define s_144f5c240_37 s_140057c80_38
#define s_144f5c240_38 s_140007210_32
#define s_144f5c240_40 s_140001140_32
#define s_144f5c240_41 s_142126b10_33
#define s_144f5ccb0_0 s_1401516f0_0
#define s_144f5ccb0_32 s_1400c3e00_32
#define s_144f5cd20_32 s_140040480_32
#define s_144f5cdc0_32 s_140040480_32
#define s_144f5cf10_32 s_140007210_32
#define s_144f5cf10_33 s_1400c3e00_32
#define s_144f5cf10_34 s_1400c3e00_32

struct s_144f5cf10_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[68];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5cf10_0) == 144, "");
#define s_144f5cc50_2 class_146675d60
#define s_144f5c240_35 class_146676680
#define s_144f5c240_36 class_146676680
#define s_144f5cbf0_1 class_146676680
#define s_144f5cc10_0 class_146676680

struct s_140007210_32;
#define s_144f5cbf0_1 class_146676680
struct class_146676680;
#define s_144f5cc10_0 class_146676680
struct class_146676680;
#define s_144f5cc50_2 class_146675d60
struct class_146675d60;
struct s_1401516f0_0;
struct s_1400c3d00_32;
struct s_1400c3d00_32;
struct s_144f5cf10_0;

void sub_144f5c240(struct s_144f5c240_0 *a1);
void sub_144f5cbf0(void *a1, struct s_144f5cbf0_1 *a2);
void sub_144f5cc00(uint32_t a1, void *a2);
int8_t sub_144f5cc10(struct s_144f5cc10_0 *a1);
void sub_144f5cc50(void *a1, uint16_t a2, struct s_144f5cc50_2 *a3);
void *sub_144f5cca0(int32_t a1, void *a2, int32_t a3);
uint64_t sub_144f5ccb0(struct s_144f5ccb0_0 *a1);
void sub_144f5cd20(struct s_144f5cd20_0 *a1);
int8_t sub_144f5cd90(uint32_t a1, void *a2, uint32_t a3);
void sub_144f5cdc0(struct s_144f5cdc0_0 *a1);
void sub_144f5cf10(struct s_144f5cf10_0 *a1);

#ifdef __cplusplus
}
#endif
