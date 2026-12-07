#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#define s_142a42800_32 s_14050c330_0
#define s_142a42a90_32 s_140025f40_2
#define s_142a42b60_1 s_140001830_35
#define s_142a42b60_2 s_14003bf10_33
#define s_142a42ca0_1 s_140001830_35
#define s_142a42ca0_32 s_140141810_42
#define s_142a42ca0_33 s_1400f9c40_32
#define s_142a42ee0_32 s_14019bd50_35
#define s_142a43270_32 s_14002e3c0_35
#define s_142a43270_33 s_140605a10_56
#define s_142a43270_35 s_140605a10_56
#define s_142a43490_32 s_140605a10_56
#define s_142a43530_16 s_140003730_35
#define s_142a43530_32 s_140003730_35
#define s_142a43550_32 s_140068c00_35
#define s_142a43570_32 s_14019bd50_35
#define s_142a436a0_16 s_140040480_32
#define s_142a436a0_32 s_140040480_32
#define s_142a436c0_32 s_1400aee10_36
#define s_142a43700_32 s_14002e3c0_35
#define s_142a43700_33 s_1400095e0_35

#define FD_SLOTS_class_14630fc60 FD_SLOTS_class_14630fe20
struct class_14630fc60_vtbl { FD_SLOTS_class_14630fc60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630fc60_vtbl) == 88, "");
#define FD_FIELDS_class_14630fc60 FD_FIELDS_class_14630fe20 \
    uint8_t _pad_0x20[12]; \
    uint64_t f0x2c_64; \
    uint8_t _pad_0x34[4]; \
    uint8_t f0x38_8; \
    uint8_t _pad_0x39[7];
struct class_14630fc60 { union { struct class_14630fc60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630fc60 
#ifdef __cplusplus
struct class_14630fc60 * ctor(); struct class_14630fc60 * vf8(); uint64_t vf7(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630fc60) == 64, "");
struct s_142a42ca0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a42ca0_2) == 20, "");
struct s_142a42e00_32 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a42e00_32) == 52, "");
struct s_142a43270_34 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[85];
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a43270_34) == 342, "");
#define s_142a42e00_0 class_146310820
#define s_142a42ee0_0 class_146310820
#define s_142a43270_0 class_146310820
#define s_142a43490_0 class_146310820

struct class_14630fc60;
struct class_146310820;
struct s_140001830_35;
struct s_14003bf10_33;
struct s_140001830_35;
struct s_142a42ca0_2;

extern const uint8_t g_146164e90[];
extern const uint8_t g_146164e98[];
extern const uint8_t g_146164ea0[];
extern uint32_t g_146974478;
extern uint32_t g_146974b18;

int8_t class_146310820__vf3(uint64_t a1, void *a2);
void *class_146310820__vf4(uint64_t a1, void *a2);
int32_t sub_142a42e00(struct class_146310820 *a1, uint128_t a2, float a3, uint32_t a4);
void *sub_142a42ea0(void *a1);
int32_t sub_142a42ee0(struct class_146310820 *a1, float a2, float a3, int32_t a4);
int32_t sub_142a43270(struct class_146310820 *a1, uint128_t a2, uint128_t a3, int32_t a4);
void *sub_142a43440(void *a1);
void sub_142a43480(void *a1);
float sub_142a43490(struct class_146310820 *a1);
void sub_142a43530(void *a1);
int8_t sub_142a43550(void *a1);
uint64_t sub_142a43570(uint32_t a1, void *a2);
uint64_t sub_142a435d0(uint64_t a1, uint32_t a2);
int8_t class_14630fc60__vf3(uint64_t a1, void *a2);
void *class_14630fc60__vf4(uint64_t a1, void *a2);
int8_t class_14630fc60__vf9(uint64_t a1, void *a2);
void sub_142a436a0(void *a1);
uint64_t sub_142a436c0(void *a1);
void sub_142a43700(int32_t a1, void *a2, void *a3, uint64_t a4);
void sub_142a43740(void *a1);

#ifdef __cplusplus
}
#endif
