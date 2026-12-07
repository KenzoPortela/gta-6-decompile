#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#define s_1434f6970_32 s_1400016d0_33
#define s_1434f6b00_1 s_1400016d0_33
#define s_1434f6b90_1 s_1400016d0_33
#define s_1434f6d80_32 s_1400016d0_33
#define s_1434f6f00_1 s_1400016d0_33
#define s_1434f70f0_1 s_1400016d0_33
#define s_1434f7420_33 s_142bf29e0_1
#define s_1434f6970_33 s_1409073a0_32
#define s_1434f6970_34 s_14000e2a0_37
#define s_1434f6970_35 s_140281010_32
#define s_1434f6a70_32 s_140001440_32
#define s_1434f6b90_33 s_140c2faa0_35
#define s_1434f70f0_33 s_141a2c6f0_36
#define s_1434f70f0_35 s_14003eee0_32
#define s_1434f70f0_36 s_140082520_32
#define s_1434f7350_32 s_140a7ba40_33

#define FD_SLOTS_class_146416db0 FD_SLOTS_class_1465f5630
struct class_146416db0_vtbl { FD_SLOTS_class_146416db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146416db0_vtbl) == 1184, "");
#define FD_FIELDS_class_146416db0 FD_FIELDS_class_1465f5630
struct class_146416db0 { union { struct class_146416db0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146416db0 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); struct class_146416db0 * ctor(float a2, void *a3, void *a4, uint32_t a5, uint64_t a6); struct class_146416db0 * deleting_dtor(uint32_t a2); struct class_146416db0 * vf4(); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146416db0) == 2936, "");
struct s_1434f6b90_32 {
    uint8_t _pad_0x0[7380];
    uint32_t f0x1cd4_32;
    uint8_t _pad_0x1cd8[20880];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434f6b90_32) == 28272, "");
struct s_1434f70f0_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434f70f0_32) == 4592, "");
struct s_1434f70f0_34 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434f70f0_34) == 28280, "");
struct s_1434f7350_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434f7350_0) == 16, "");
struct s_1434f7420_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434f7420_0) == 16, "");
struct s_1434f7420_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[196];
    uint8_t f0xdc_8;
    uint8_t _pad_0xdd[627];
    uint8_t f0x350_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434f7420_32) == 849, "");
#define s_1434f6ec0_0 class_1463ca1c0
#define s_1434f6f00_0 class_1463ca1c0
#define s_1434f70f0_0 class_1463ca1c0
#define s_1434f6b00_0 class_146416db0
#define s_1434f6b90_0 class_146416db0
#define s_1434f6d80_0 class_146416db0
#define s_1434f74b0_0 class_146416db0
#define s_1434f6710_32 class_146628a10
#define s_1434f67e0_32 class_146628a10

struct class_146416db0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1434f7350_0;
struct s_1434f7420_0;

extern const uint8_t g_146416db0[];
extern uint8_t g_14a955016;

int8_t class_146416db0__vf32(uint64_t a1, uint32_t a2, void *a3);
void sub_1434f6b00(struct class_146416db0 *a1, struct s_1434f6b00_1 *a2);
int32_t sub_1434f6b90(struct class_146416db0 *a1, struct s_1434f6b90_1 *a2);
void sub_1434f6d80(struct class_146416db0 *a1);
void sub_1434f6ec0(struct class_146416db0 *a1);
void sub_1434f6f00(struct class_146416db0 *a1, struct s_1434f6f00_1 *a2);
int32_t sub_1434f70f0(struct class_146416db0 *a1, struct s_1434f70f0_1 *a2);
void sub_1434f7350(struct s_1434f7350_0 *a1);
uint64_t sub_1434f7420(struct s_1434f7420_0 *a1);
void sub_1434f74b0(struct class_146416db0 *a1);

#ifdef __cplusplus
}
#endif
