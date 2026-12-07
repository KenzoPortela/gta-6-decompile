#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#define s_141a96350_32 s_1400016d0_33
#define s_141a96410_1 s_1400016d0_33
#define s_141a96480_0 s_1400016d0_33
#define s_141a964b0_1 s_1400016d0_33
#define s_141a96c30_1 s_1400016d0_33
#define s_141a96c30_32 s_1400016d0_33
#define s_141a964b0_35 s_140918ff0_40
#define s_141a964b0_32 s_1409073a0_32
#define s_141a964b0_33 s_14167ccb0_38
#define s_141a964b0_34 s_14005b270_35
#define s_141a964b0_36 s_1414a3c10_33
#define s_141a964b0_37 s_140001440_34
#define s_141a964b0_38 s_1403c7dc0_35
#define s_141a964b0_39 s_14000b5b0_33
#define s_141a964b0_40 s_14000b5b0_33
#define s_141a964b0_41 s_140004850_16
#define s_141a96c30_34 s_140007210_32
#define s_1411e4d90_1 s_140007b80_0
#define s_1450caf90_0 s_1400016d0_33

#define FD_SLOTS_class_14666d540 FD_SLOTS_class_14641c4c0
struct class_14666d540_vtbl { FD_SLOTS_class_14666d540 } __attribute__((packed));
_Static_assert(sizeof(struct class_14666d540_vtbl) == 88, "");
#define FD_FIELDS_class_14666d540 FD_FIELDS_class_14641c4c0 \
    uint8_t _pad_0x308[8]; \
    uint64_t f0x310_64;  \
    uint8_t f0x318_8; \
    uint8_t _pad_0x319[3]; \
    union { uint32_t f0x31c_32; float f0x31c_f32; }; \
    uint32_t f0x320_32; \
    uint32_t f0x324_32;
struct class_14666d540 { union { struct class_14666d540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14666d540 
#ifdef __cplusplus
struct class_14666d540 * ctor(struct s_1400016d0_33 *a2, struct s_140007b80_0 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8); struct class_14666d540 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14666d540) == 808, "");
struct s_141a96bc0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a96bc0_0) == 12, "");
#define s_141a96c30_33 class_146628a10
#define s_141a964b0_0 class_146665ff0
#define s_141a96c30_0 class_146665ff0

struct class_146665ff0;
struct class_14666d540;
struct s_140007b80_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141a96bc0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint8_t g_14a951874;
extern uint8_t g_14a951878[];
extern uint32_t g_14a951880;
extern uint32_t g_14a951884;
extern uint32_t g_14a951888;
extern uint32_t g_14a95188c;
extern uint32_t g_14a951890;

int32_t sub_141a96410(struct class_146665ff0 *a1, struct s_141a96410_1 *a2);
void sub_141a96480(struct s_141a96480_0 *a1);
int32_t sub_141a964b0(struct class_146665ff0 *a1, struct s_141a964b0_1 *a2);
void sub_141a96bc0(struct s_141a96bc0_0 *a1);
void sub_141a96c30(struct class_146665ff0 *a1, struct s_141a96c30_1 *a2);

#ifdef __cplusplus
}
#endif
