#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#define s_140cb79e0_0 s_1400016d0_33
#define s_140cb79e0_33 s_1400016d0_33
#define s_140cb7d30_0 s_1400016d0_33
#define s_140cb8940_0 s_1400016d0_33
#define s_140cb8940_33 s_1400016d0_33
#define s_140cb8af0_1 s_1400016d0_33
#define s_140cb74c0_32 s_14011c6a0_32
#define s_140cb74c0_0 s_140073f60_0
#define s_140cb74c0_33 s_140082c10_34
#define s_140cb74c0_35 s_140001440_32
#define s_140cb74c0_36 s_140082c10_34
#define s_140cb78d0_0 s_140231120_60
#define s_140cb78d0_32 s_1400019e0_34
#define s_140cb79e0_1 s_140001440_32
#define s_140cb8940_1 s_140cb79e0_1
#define s_140cb79e0_32 s_1401af780_32
#define s_140cb79e0_34 s_1401af390_32
#define s_140cb79e0_35 s_140327740_34
#define s_140cb79e0_36 s_14006bc20_32
#define s_140cb79e0_37 s_1403c7dc0_35
#define s_140cb7d30_32 s_140001440_32
#define s_140cb7d30_33 s_140082520_32
#define s_140cb7d30_34 s_140002320_36
#define s_140cb7dd0_1 s_1409591d0_34
#define s_140cb8940_2 s_140003c30_33
#define s_140cb8940_32 s_140001550_33
#define s_140cb8940_34 s_1400778c0_32
#define s_140cb8940_35 s_1400778c0_32
#define s_140cb8940_36 s_1400778c0_32
#define s_140cb8af0_32 s_1401af780_32
#define s_140872830_2 s_1400016d0_33
#define s_140872830_3 s_1400016d0_33

#define FD_SLOTS_class_1462684d0 FD_SLOTS_class_1467149b0
struct class_1462684d0_vtbl { FD_SLOTS_class_1462684d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462684d0_vtbl) == 1384, "");
#define FD_SLOTS_class_146284830 FD_SLOTS_class_1467149b0
struct class_146284830_vtbl { FD_SLOTS_class_146284830 } __attribute__((packed));
_Static_assert(sizeof(struct class_146284830_vtbl) == 1384, "");
#define FD_FIELDS_class_1462684d0 FD_FIELDS_class_1467149b0
struct class_1462684d0 { union { struct class_1462684d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462684d0 
#ifdef __cplusplus
int32_t vf55(void *a2); int32_t vf86(struct s_1400016d0_33 *a2); struct class_1462684d0 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3); struct class_1462684d0 * ctor_2(); struct class_1462684d0 * vf140(); uint64_t vf94(); void vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462684d0) == 1640, "");
#define FD_FIELDS_class_146284830 FD_FIELDS_class_1467149b0
struct class_146284830 { union { struct class_146284830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146284830 
#ifdef __cplusplus
int32_t vf55(); int32_t vf8(); int32_t vf86(struct s_1400016d0_33 *a2); int32_t vf97(struct s_1400016d0_33 *a2); int8_t vf163(struct s_1400189b0_35 *a2); struct class_146284830 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3); struct class_146284830 * ctor_2(); struct class_146284830 * vf140(); uint64_t vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3); void * vf94();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146284830) == 1640, "");
struct s_140cb7dd0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb7dd0_0) == 40, "");
#define s_140cb74c0_34 class_146628a10

struct class_146267f60;
struct class_146284830;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140073f60_0;
struct s_140231120_60;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_140cb7dd0_0;
struct s_1409591d0_34;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_140003c30_33;
struct s_1400016d0_33;

extern const uint8_t g_146267f60[];
extern const uint8_t g_146284830[];
extern uint64_t g_1477b2de8;

int32_t sub_140cb74c0(struct s_140cb74c0_0 *a1, uint64_t a2);
int32_t sub_140cb78d0(struct s_140cb78d0_0 *a1, void *a2, float a3);
int8_t sub_140cb79e0(struct s_140cb79e0_0 *a1, struct s_140cb79e0_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5);
void *sub_140cb7d30(struct s_140cb7d30_0 *a1);
void sub_140cb7dd0(struct s_140cb7dd0_0 *a1, struct s_140cb7dd0_1 *a2, uint64_t a3);
int32_t sub_140cb88d0(uint32_t a1);
void sub_140cb8940(struct s_140cb8940_0 *a1, struct s_140cb8940_1 *a2, struct s_140cb8940_2 *a3);

#ifdef __cplusplus
}
#endif
