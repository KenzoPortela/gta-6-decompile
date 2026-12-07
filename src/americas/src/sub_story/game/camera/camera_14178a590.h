#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14178a4d0.h"
#define s_14178a740_0 s_14074bad0_0
#define s_14178a620_2 s_140c192b0_35
#define s_14178a8d0_2 s_140c192b0_35
#define s_14178a620_32 s_1406046d0_16
#define s_14178a6b0_0 s_14178a520_0
#define s_14178a740_32 s_140001550_32
#define s_14178a740_33 s_140001550_33
#define s_14178a8d0_32 s_1414cd220_34
#define s_140c1b770_0 s_140c192b0_35
#define s_140c1bb10_0 s_140c192b0_35

#define FD_SLOTS_class_146510150 FD_SLOTS_class_14650f5e0
struct class_146510150_vtbl { FD_SLOTS_class_146510150 } __attribute__((packed));
_Static_assert(sizeof(struct class_146510150_vtbl) == 136, "");
#define FD_SLOTS_class_146510390 FD_SLOTS_class_14650f5e0
struct class_146510390_vtbl { FD_SLOTS_class_146510390 } __attribute__((packed));
_Static_assert(sizeof(struct class_146510390_vtbl) == 136, "");
#define FD_FIELDS_class_146510150 FD_FIELDS_class_14650f5e0
struct class_146510150 { union { struct class_146510150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146510150 
#ifdef __cplusplus
void * vf4(void *a2, struct s_14074bad0_0 *a3); void vf12(struct s_14074bad0_0 *a2, struct s_140c192b0_35 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146510150) == 101, "");
#define FD_FIELDS_class_146510390 FD_FIELDS_class_14650f5e0
struct class_146510390 { union { struct class_146510390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146510390 
#ifdef __cplusplus
int32_t vf12(struct s_14074bad0_0 *a2, struct s_140c192b0_35 *a3); struct class_146510390 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146510390) == 101, "");
struct s_14178a590_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178a590_32) == 64, "");
struct s_14178a620_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178a620_0) == 57, "");
struct s_14178a6b0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[7];
    uint8_t f0x1f_8;
    uint8_t _pad_0x20[5];
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178a6b0_32) == 38, "");
struct s_14178a740_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[220];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178a740_34) == 232, "");
struct s_14178a8d0_33 {
    uint8_t _pad_0x0[1037];
    uint8_t f0x40d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178a8d0_33) == 1038, "");
struct s_14178a8d0_34 {
    uint8_t _pad_0x0[1036];
    uint8_t f0x40c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178a8d0_34) == 1037, "");

struct class_146510150;
struct class_146510390;
struct s_140c192b0_35;
struct s_140c192b0_35;
struct s_14178a620_0;
struct s_140c192b0_35;
struct s_14178a520_0;
struct s_14074bad0_0;
struct s_140c192b0_35;

extern uint64_t g_148fe3ff0;
extern uint32_t g_148fe3ff8;
extern uint8_t g_148fe4000[];
extern uint32_t g_148fe4010;
extern uint16_t g_148fe4014;
extern uint8_t g_148fe4016;
extern uint8_t g_148fe4018[];
extern uint32_t g_148fe401c;
extern uint64_t g_148fe4020;
extern uint64_t g_148fe4028;
extern uint32_t g_148fe4030;

void sub_14178a620(struct s_14178a620_0 *a1, struct s_14178a740_0 *a2, struct s_14178a620_2 *a3);
void sub_14178a6b0(struct s_14178a6b0_0 *a1, struct s_14178a740_0 *a2, struct s_140c1b770_0 *a3);
void *sub_14178a740(struct s_14178a740_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
