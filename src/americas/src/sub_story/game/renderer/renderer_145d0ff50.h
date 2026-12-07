#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"
#include "americas/src/sub_story/game/task/ai_142ddc0f0.h"
#define s_145d103e0_16 s_1400016d0_33
#define s_145d10860_1 s_1400016d0_33
#define s_145d10370_0 s_1401b13b0_0
#define s_145d10590_0 s_1401b13b0_0
#define s_145d10860_0 s_1401b13b0_0
#define s_145d10440_0 s_1419cedb0_35
#define s_145d10370_32 s_141c14dd0_0
#define s_145d10310_32 s_140007340_32
#define s_145d10370_33 s_140001550_33
#define s_145d103e0_33 s_1404f6530_35
#define s_145d10440_32 s_140001550_32
#define s_145d10440_33 s_140003a10_33
#define s_145d10440_34 s_140003fc0_33
#define s_145d10440_35 s_140003a10_33
#define s_145d10440_36 s_140003a10_33
#define s_145d10590_32 s_1401a2420_33
#define s_145d10590_33 s_14023a120_0
#define s_145d10860_32 s_140567160_44
#define s_145800fc0_0 s_1402150f0_33
#define s_145804c30_0 s_140001830_35

#define FD_SLOTS_class_1463808a0 FD_SLOTS_class_14637ff80
struct class_1463808a0_vtbl { FD_SLOTS_class_1463808a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463808a0_vtbl) == 32, "");
#define FD_SLOTS_class_146380980 FD_SLOTS_class_146380df0
struct class_146380980_vtbl { FD_SLOTS_class_146380980 } __attribute__((packed));
_Static_assert(sizeof(struct class_146380980_vtbl) == 1128, "");
#define FD_SLOTS_class_146383210 FD_SLOTS_class_14637ff80
struct class_146383210_vtbl { FD_SLOTS_class_146383210 } __attribute__((packed));
_Static_assert(sizeof(struct class_146383210_vtbl) == 32, "");
#define FD_FIELDS_class_1463808a0 FD_FIELDS_class_14637ff80 \
    uint8_t _pad_0x8[56]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[12];
struct class_1463808a0 { union { struct class_1463808a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463808a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463808a0) == 96, "");
#define FD_FIELDS_class_146380980 FD_FIELDS_class_146380df0
struct class_146380980 { union { struct class_146380980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146380980 
#ifdef __cplusplus
struct class_146380980 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146380980) == 1640, "");
#define FD_FIELDS_class_146383210 FD_FIELDS_class_14637ff80 \
    uint8_t _pad_0x8[56]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12];
struct class_146383210 { union { struct class_146383210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146383210 } __attribute__((packed));
_Static_assert(sizeof(struct class_146383210) == 80, "");
struct s_145d103e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d103e0_0) == 24, "");
struct s_145d103e0_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[344];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d103e0_32) == 400, "");
#define s_145d102c0_0 class_14637c050
#define s_145d10750_32 class_146628a10

struct class_14637c050;
struct class_14637cee0;
struct class_14637fee0;
struct class_14637ff00;
struct class_14637ffa0;
struct class_14637ffc0;
struct class_14637ffe0;
struct class_146380000;
struct class_146380020;
struct class_1463808a0;
struct class_146380980;
struct class_146383210;
struct class_146383270;
struct class_146383b70;
struct class_146383b90;
struct s_1402150f0_33;
struct s_140001830_35;
#define s_145d102c0_0 class_14637c050
struct class_14637c050;
struct s_1401b13b0_0;
struct s_145d103e0_0;
struct s_1419cedb0_35;
struct s_1401b13b0_0;
struct s_1401b13b0_0;
struct s_1400016d0_33;

extern const uint8_t g_14637c050[];
extern const uint8_t g_14637cee0[];
extern const uint8_t g_1463808a0[];

struct class_1463808a0 *sub_145d0ff50(void);
void sub_145d0ffa0(uint64_t a1, struct class_1463808a0 *a2);
void sub_145d0ffe0(uint64_t a1, struct class_146380020 *a2);
void sub_145d0fff0(uint64_t a1, struct class_146380000 *a2);
void sub_145d10000(uint64_t a1, struct class_14637ffe0 *a2);
struct class_146383210 *sub_145d10010(void);
void sub_145d10060(uint64_t a1, struct class_146383210 *a2);
void sub_145d100a0(uint64_t a1, struct class_14637ffc0 *a2);
struct class_14637ffa0 *sub_145d100b0(void);
void sub_145d100e0(uint64_t a1, struct class_14637ffa0 *a2);
void sub_145d100f0(uint64_t a1, struct class_146383270 *a2);
void sub_145d10130(uint64_t a1, void *a2);
struct class_146383b90 *sub_145d10140(void);
struct class_146383b70 *sub_145d10170(void);
struct s_145800fc0_0 *sub_145d101a0(void);
struct s_145804c30_0 *sub_145d101d0(void);
void *sub_145d10200(void);
void sub_145d10230(uint64_t a1, struct class_14637ff00 *a2);
void sub_145d10240(uint64_t a1, struct class_14637fee0 *a2);
void sub_145d10250(uint64_t a1, void *a2);
void sub_145d10260(uint32_t a1, uint32_t a2);
void sub_145d102c0(struct s_145d102c0_0 *a1, uint32_t a2);
int32_t sub_145d10310(void *a1, uint16_t a2);
float sub_145d10370(struct s_145d10370_0 *a1);
void sub_145d103e0(struct s_145d103e0_0 *a1);
struct s_145d10440_0 *sub_145d10440(struct s_145d10440_0 *a1, void *a2);
float sub_145d10590(struct s_145d10590_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4);
void sub_145d10800(uint32_t a1);
uint64_t sub_145d10860(struct s_145d10860_0 *a1, struct s_145d10860_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
