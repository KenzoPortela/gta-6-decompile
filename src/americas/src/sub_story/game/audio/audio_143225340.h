#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140abe250.h"
#define s_143225400_1 s_14031ef90_34
#define s_143229480_0 s_1405cb100_0
#define s_143225620_32 s_140164480_33
#define s_143225a80_32 s_140164480_33
#define s_143225ae0_32 s_140164480_33
#define s_143225b50_32 s_1411de620_33
#define s_143225c40_32 s_1411de620_33
#define s_143225d60_35 s_143225d60_34
#define s_143225d60_36 s_14003d350_38
#define s_143225d60_37 s_140001440_32
#define s_143225d60_38 s_140007210_32
#define s_143226e70_33 s_140316980_32
#define s_143226e70_35 s_140316980_32
#define s_143227210_32 s_1411de620_33
#define s_143227210_33 s_1401a8fa0_47
#define s_1432273d0_32 s_1402c6290_66
#define s_1432273d0_33 s_1402c6290_66
#define s_143227890_16 s_1411de620_33
#define s_143227890_32 s_1411de620_33
#define s_143227910_16 s_1411de620_33
#define s_143227910_32 s_1411de620_33
#define s_143227bb0_32 s_140164480_33
#define s_143228040_32 s_1411de620_33
#define s_143228040_34 s_1411de620_33
#define s_143228040_35 s_1411de620_33
#define s_143228040_36 s_1411de620_33
#define s_143228040_37 s_1411de620_33
#define s_143228650_32 s_1411de620_33
#define s_143228720_35 s_143228720_33
#define s_143229270_32 s_1411de620_33
#define s_143229270_33 s_1411de620_33
#define s_143229590_32 s_140060340_1
#define s_1432295e0_32 s_1411de620_33
#define s_1432295e0_33 s_1411de620_33
#define s_1432295e0_34 s_1411de620_33
#define s_1432295e0_35 s_1411de620_33
#define s_1432299a0_32 s_1411de620_33
#define s_1432299a0_33 s_1411de620_33
#define s_143229b60_32 s_1411de620_33
#define s_143229b60_33 s_1411de620_33
#define s_143229b60_34 s_1411de620_33
#define s_143229b60_35 s_1411de620_33
#define s_143229b60_36 s_1411de620_33
#define s_143229b60_37 s_1411de620_33
#define s_143229b60_38 s_1411de620_33
#define s_143229b60_39 s_1411de620_33
#define s_143229b60_40 s_1411de620_33
#define s_143229b60_41 s_140164480_33
#define s_143229b60_42 s_1401a8fa0_47
#define s_14322a840_32 s_1411de620_33
#define s_14322a840_33 s_1411de620_33
#define s_14322aac0_32 s_140060340_1
#define s_1450bc1b0_1 s_1400016d0_33
#define s_145302dc0_1 s_1400016d0_33
#define s_14546b690_1 s_1400016d0_33
#define s_145d408e0_1 s_14322b9e0_1

#define FD_SLOTS_class_1463d9880 FD_SLOTS_class_1463d9d00 \
    fn_t vf34; \
    fn_t vf35; \
    fn_t vf36__purecall; \
    fn_t vf37; \
    fn_t vf38__purecall; \
    fn_t vf39; \
    fn_t vf40;
struct class_1463d9880_vtbl { FD_SLOTS_class_1463d9880 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d9880_vtbl) == 328, "");
#define FD_SLOTS_class_1463d9b20 FD_SLOTS_class_1463d9880
struct class_1463d9b20_vtbl { FD_SLOTS_class_1463d9b20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d9b20_vtbl) == 328, "");
#define FD_SLOTS_class_1463d9f20 FD_SLOTS_class_1463d9b20
struct class_1463d9f20_vtbl { FD_SLOTS_class_1463d9f20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d9f20_vtbl) == 328, "");
#define FD_SLOTS_class_1463da070 FD_SLOTS_class_1463d9f20 \
    fn_t vf41;
struct class_1463da070_vtbl { FD_SLOTS_class_1463da070 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463da070_vtbl) == 336, "");
#define FD_SLOTS_class_1463d99d0 FD_SLOTS_class_1463da070
struct class_1463d99d0_vtbl { FD_SLOTS_class_1463d99d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d99d0_vtbl) == 336, "");
#define FD_FIELDS_class_1463d9880 FD_FIELDS_class_1463d9d00
struct class_1463d9880 { union { struct class_1463d9880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d9880 
#ifdef __cplusplus
float vf34(uint128_t a2); int16_t vf39(void *a2); int8_t vf23(); struct class_1463d9880 * ctor(struct s_14322b9e0_1 *a2); struct s_143226c80_16 * sub_143226c80(uint32_t a2, void *a3, void *a4, uint64_t a5); uint16_t vf37(); uint64_t vf35(void *a2); void * vf40(void *a2, uint32_t a3, float a4); void dtor(); void sub_143226be0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d9880) == 1640, "");
#define FD_FIELDS_class_1463d9b20 FD_FIELDS_class_1463d9880
struct class_1463d9b20 { union { struct class_1463d9b20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d9b20 
#ifdef __cplusplus
struct class_1463d9b20 * ctor(struct s_14322b9e0_1 *a2); struct class_1463d9b20 * deleting_dtor(uint32_t a2); void vf36(); void vf38();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d9b20) == 1640, "");
#define FD_FIELDS_class_1463d9f20 FD_FIELDS_class_1463d9b20
struct class_1463d9f20 { union { struct class_1463d9f20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d9f20 
#ifdef __cplusplus
struct class_1463d9f20 * ctor(struct s_14322b9e0_1 *a2); uint64_t vf38();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d9f20) == 1640, "");
#define FD_FIELDS_class_1463da070 FD_FIELDS_class_1463d9f20
struct class_1463da070 { union { struct class_1463da070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463da070 
#ifdef __cplusplus
int16_t vf39(uint64_t a2, uint32_t a3); struct class_1463da070 * ctor(struct s_14322b9e0_1 *a2); uint32_t vf41(); uint64_t vf38(); void vf36();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463da070) == 1640, "");
#define FD_FIELDS_class_1463d99d0 FD_FIELDS_class_1463da070
struct class_1463d99d0 { union { struct class_1463d99d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d99d0 
#ifdef __cplusplus
float vf34(uint128_t a2); int32_t vf23(); struct class_1463d99d0 * ctor(struct s_14322b9e0_1 *a2); uint128_t vf35(void *a2); uint32_t vf41(); void * vf40(void *a2, uint32_t a3, uint128_t a4); void vf38();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d99d0) == 1640, "");
struct s_143225d60_32 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[8];
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143225d60_32) == 273, "");
struct s_143225d60_33 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[29];
    uint8_t f0x125_8;
    uint8_t _pad_0x126[2];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143225d60_33) == 297, "");
struct s_143225d60_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[816];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[4];
    uint32_t f0x340_32;
    uint8_t _pad_0x344[20];
    uint8_t f0x358_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143225d60_34) == 857, "");
struct s_143226c80_16 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[12];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143226c80_16) == 292, "");
struct s_143226d30_32 {
    uint8_t _pad_0x0[295];
    uint8_t f0x127_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143226d30_32) == 296, "");
struct s_143226d80_32 {
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[9];
    uint8_t f0x125_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143226d80_32) == 294, "");
struct s_143226e70_32 {
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[68];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[92];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[20];
    uint8_t f0x124_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143226e70_32) == 293, "");
struct s_143226e70_34 {
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[68];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[92];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint8_t f0x110_8;
    uint8_t _pad_0x111[19];
    uint8_t f0x124_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143226e70_34) == 293, "");
struct s_143227710_32 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143227710_32) == 272, "");
struct s_143228040_33 {
    uint8_t _pad_0x0[280];
    union { uint32_t f0x118_32; float f0x118_f32; };
    uint8_t _pad_0x11c[9];
    uint8_t f0x125_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143228040_33) == 294, "");
struct s_143228720_32 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143228720_32) == 264, "");
struct s_143228720_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[660];
    uint8_t f0x29c_8;
    uint8_t _pad_0x29d[155];
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143228720_33) == 828, "");
struct s_143228720_34 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143228720_34) == 273, "");
#define s_143226be0_0 class_1463d9880
#define s_143226c80_0 class_1463d9880
#define s_143226d30_0 class_1463d9880
#define s_143226d80_0 class_1463d9880
#define s_143226e70_0 class_1463d9880
#define s_143227210_0 class_1463d9880
#define s_1432273d0_0 class_1463d9880
#define s_143227710_0 class_1463d9880
#define s_1432295e0_0 class_1463d99d0
#define s_143229b60_0 class_1463d99d0
#define s_14322a2d0_0 class_1463d99d0
#define s_143227180_0 class_1463d9d00
#define s_143227510_0 class_1463d9d00
#define s_1432275e0_0 class_1463d9d00
#define s_143227650_0 class_1463d9d00
#define s_143227680_0 class_1463d9d00
#define s_1432299a0_0 class_1463d9f20
#define s_143227710_33 class_146628a10
#define s_143227a70_32 class_146628a10

struct class_1463d9880;
struct class_1463d99d0;
struct class_1463d9b20;
struct class_1463d9d00;
struct class_1463d9f20;
struct class_1463da070;
struct s_14031ef90_34;
struct s_143226c80_16;
#define s_143227180_0 class_1463d9d00
struct class_1463d9d00;
#define s_143227510_0 class_1463d9d00
struct class_1463d9d00;
struct s_1405cb100_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14322b9e0_1;

extern const uint8_t g_1463d9880[];
extern const uint8_t g_1463d99d0[];
extern const uint8_t g_1463d9b20[];
extern const uint8_t g_1463d9f20[];
extern const uint8_t g_1463da070[];
extern uint64_t g_148012910;

int8_t class_1463d9880__vf1(uint64_t a1, uint32_t a2);
void *sub_1432253e0(uint64_t a1, void *a2);
void *sub_1432253f0(uint64_t a1, void *a2);
int32_t sub_1432265e0(uint8_t a1);
uint128_t sub_143226600(uint128_t a1);
uint128_t sub_143226620(uint32_t a1, uint128_t a2);
float sub_143226b80(float a1);
float sub_143226bb0(float a1);
void sub_143226d30(struct class_1463d9880 *a1, uint32_t a2, float a3);
void sub_143226d80(struct class_1463d9880 *a1, void *a2, uint64_t a3, float a4);
void sub_143226e70(struct class_1463d9880 *a1, uint32_t a2, uint128_t a3);
void sub_1432270b0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6);
void sub_143227180(struct s_143227180_0 *a1);
void sub_143227210(struct class_1463d9880 *a1, uint128_t a2, void *a3, void *a4);
float sub_143227300(float a1, uint128_t a2);
void sub_1432273d0(struct class_1463d9880 *a1);
void sub_143227510(struct s_143227510_0 *a1, void *a2);
void sub_1432275e0(struct class_1463d9d00 *a1, struct s_14546b690_1 *a2);
void sub_143227650(struct class_1463d9d00 *a1, struct s_145302dc0_1 *a2);
void sub_143227680(struct class_1463d9d00 *a1);
int8_t class_1463d9d00__vf1(uint64_t a1, uint32_t a2);
void sub_143227710(struct class_1463d9880 *a1);
void sub_143227890(void *a1, void *a2, uint32_t a3);
void sub_143227910(void *a1, void *a2, uint64_t a3);
int8_t class_1463d99d0__vf1(uint64_t a1, int32_t a2);
void *class_1463d99d0__vf2(uint64_t a1, void *a2);
void *sub_143227ba0(uint64_t a1, void *a2);
void *sub_143229480(struct s_143229480_0 *a1);
void sub_1432295e0(struct class_1463d99d0 *a1);
void sub_1432299a0(struct class_1463d9f20 *a1);
int32_t sub_143229b60(struct class_1463d99d0 *a1, void *a2, void *a3);
void sub_14322a2d0(struct class_1463d99d0 *a1);
int8_t class_1463da070__vf1(uint64_t a1, int32_t a2);
void *sub_14322a830(uint64_t a1, void *a2);
int8_t class_1463d9f20__vf1(uint64_t a1, int32_t a2);
void *sub_14322aa90(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
