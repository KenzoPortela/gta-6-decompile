#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#define s_1426a45f0_1 s_1400016d0_33
#define s_1426a3ee0_32 s_140001440_34
#define s_1426a3f80_32 s_1400027a0_34
#define s_1426a3ff0_32 s_140001440_32
#define s_1426a3ff0_33 s_1411c68f0_33
#define s_1426a4100_1 s_140001440_32
#define s_1426a4190_32 s_1401648f0_34
#define s_1426a41b0_32 s_1400f9670_36
#define s_1426a42a0_0 s_14025e1e0_0
#define s_1426a4330_32 s_140001440_34
#define s_1426a4330_33 s_140001440_34
#define s_1426a4450_32 s_140001550_32
#define s_1426a4450_33 s_140003a10_33
#define s_1426a4450_34 s_140003a10_33
#define s_1426a44f0_32 s_1400027a0_34
#define s_1426a4500_32 s_140001440_32
#define s_1426a4500_33 s_14014da20_64
#define s_1426a4500_34 s_140002320_36
#define s_1426a45f0_32 s_140080650_33
#define s_1426a45f0_33 s_14000b5b0_33
#define s_1426a4740_32 s_140001440_32
#define s_1426a4800_32 s_140481a60_33
#define s_1426a4800_33 s_1409cfa60_34
#define s_1426a48f0_32 s_140046610_0
#define s_1401ee510_1 s_1400016d0_33
#define s_1403d1f30_1 s_1400016d0_33
#define s_140872830_2 s_1400016d0_33
#define s_140872830_3 s_1400016d0_33

#define FD_SLOTS_class_146260d30 FD_SLOTS_class_1467149b0
struct class_146260d30_vtbl { FD_SLOTS_class_146260d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146260d30_vtbl) == 1384, "");
#define FD_FIELDS_class_146260d30 FD_FIELDS_class_1467149b0
struct class_146260d30 { union { struct class_146260d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146260d30 
#ifdef __cplusplus
int32_t vf86(struct s_1400016d0_33 *a2); int8_t vf8(); struct class_146260d30 * ctor(struct s_1400016d0_33 *a2); struct class_146260d30 * ctor_2(); struct class_146260d30 * vf140(); uint64_t vf61();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146260d30) == 1640, "");
struct s_1426a3f80_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426a3f80_1) == 160, "");
struct s_1426a44f0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426a44f0_1) == 40, "");
struct s_1426a48f0_33 {
    uint8_t _pad_0x0[492];
    union { uint32_t f0x1ec_32; float f0x1ec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426a48f0_33) == 496, "");
#define s_1426a3e00_32 class_146628a10

struct class_1462607c0;
struct class_146260d30;
struct class_1467149b0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1426a3f80_1;
struct s_140001440_32;
struct s_14025e1e0_0;
struct s_1426a44f0_1;
struct s_1400016d0_33;

extern const uint8_t g_1462607c0[];
extern const uint8_t g_146260d30[];
extern uint32_t g_1477b4164;
extern uint32_t g_1477b416c;
extern uint32_t g_1477b4180;
extern uint32_t g_1477b4184;
extern uint32_t g_1477b421c;
extern uint32_t g_1477b4224;
extern uint32_t g_1477b4238;
extern uint32_t g_1477b423c;
extern uint32_t g_1477b4274;

struct class_1467149b0 *sub_1426a3e00(struct class_1467149b0 *a1, uint32_t a2);
int32_t class_146260d30__vf21(uint64_t a1, struct s_1426a3f80_1 *a2);
void *class_146260d30__vf99(uint64_t a1, struct s_1426a4100_1 *a2);
int8_t class_146260d30__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4);
uint128_t class_146260d30__vf116(void);
int8_t sub_1426a4190(void *a1);
int32_t sub_1426a41b0(void *a1);
uint64_t class_146260d30__vf147(void);
void *sub_1426a4220(void *a1, void *a2);
float sub_1426a4290(void);
struct s_1426a42a0_0 *sub_1426a42a0(struct s_1426a42a0_0 *a1, void *a2, uint32_t a3, float a4, uint32_t a5);
void sub_1426a42f0(struct class_1467149b0 *a1, void *a2);
int32_t sub_1426a4320(void);
int8_t class_1462607c0__vf21(uint64_t a1, struct s_1426a44f0_1 *a2);
int8_t class_1462607c0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4);
uint128_t class_1462607c0__vf116(void);
uint64_t class_1462607c0__vf147(void);
uint64_t sub_1426a4800(uint32_t a1);
int8_t sub_1426a48f0(void *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
