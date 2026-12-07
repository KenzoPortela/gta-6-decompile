#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#define s_141ae2370_32 s_1400016d0_33
#define s_141ae24a0_32 s_1400016d0_33
#define s_141ae2580_33 s_1400016d0_33
#define s_141ae26d0_32 s_1400016d0_33
#define s_141ae2830_33 s_1400016d0_33
#define s_141ae2a20_32 s_1400016d0_33
#define s_141ae2a20_33 s_1400016d0_33
#define s_141ae2b70_36 s_1400016d0_33
#define s_141ae2b70_37 s_1400016d0_33
#define s_141ae2df0_32 s_1400016d0_33
#define s_141ae2df0_33 s_1400016d0_33
#define s_141ae2370_33 s_1402ee3f0_37
#define s_141ae2580_32 s_140001440_32
#define s_141ae2580_34 s_140001440_32
#define s_141ae2580_35 s_14025d7f0_35
#define s_141ae2580_36 s_1402cd640_40
#define s_141ae26d0_33 s_140001440_32
#define s_141ae26d0_34 s_140007210_32
#define s_141ae26d0_35 s_140001440_32
#define s_141ae26d0_36 s_140a39530_32
#define s_141ae26d0_38 s_140084d70_34
#define s_141ae2830_32 s_140001550_32
#define s_141ae2830_34 s_140003a10_33
#define s_141ae2830_35 s_140315c00_34
#define s_141ae2830_36 s_140003a10_33
#define s_141ae29e0_32 s_14006a130_0
#define s_141ae2ab0_32 s_140051d40_34
#define s_141ae2af0_32 s_140001440_34
#define s_141ae2b70_32 s_140001550_32
#define s_141ae2b70_33 s_140001440_34
#define s_141ae2b70_34 s_140003a10_33
#define s_141ae2b70_35 s_140315c00_34
#define s_141ae2b70_38 s_1401774e0_33
#define s_141ae2b70_39 s_140090e10_37
#define s_141ae2df0_34 s_140001440_32
#define s_141ae2df0_36 s_14004af20_33
#define s_141ae2df0_37 s_140001440_32
#define s_141ae2df0_38 s_141ae2df0_16
#define s_141ae2df0_39 s_141ae2df0_16
#define s_1418a3020_0 s_1400016d0_33

#define FD_SLOTS_class_14625dc00 FD_SLOTS_class_1467149b0
struct class_14625dc00_vtbl { FD_SLOTS_class_14625dc00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14625dc00_vtbl) == 1384, "");
#define FD_FIELDS_class_14625dc00 FD_FIELDS_class_1467149b0
struct class_14625dc00 { union { struct class_14625dc00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14625dc00 
#ifdef __cplusplus
struct class_14625dc00 * ctor(); struct class_14625dc00 * ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3); struct class_14625dc00 * vf140(); void vf95(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14625dc00) == 1640, "");
struct s_141ae2370_34 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[1984];
    uint8_t f0x904_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae2370_34) == 2309, "");
struct s_141ae26d0_37 {
    uint8_t _pad_0x0[2288];
    uint16_t f0x8f0_16;
    uint16_t f0x8f2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae26d0_37) == 2292, "");
struct s_141ae2df0_16 {
    uint8_t _pad_0x0[4252];
    uint32_t f0x109c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae2df0_16) == 4256, "");
struct s_141ae2df0_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[108];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae2df0_35) == 144, "");
#define s_141ae24a0_0 class_14653ad30
#define s_141ae24e0_0 class_14653ad30
#define s_141ae2580_0 class_14653ad30
#define s_141ae26d0_0 class_14653ad30
#define s_141ae2830_0 class_14653ad30
#define s_141ae2a20_0 class_14653ad30
#define s_141ae2b70_0 class_14653ad30
#define s_141ae2df0_0 class_14653ad30

struct class_14653ad30;
struct s_1400016d0_33;
#define s_141ae2a20_0 class_14653ad30
struct class_14653ad30;

extern uint32_t g_1492dc69c;
extern uint32_t g_1492dc6a0;
extern uint32_t g_1492dc6a8;

void sub_141ae24a0(struct class_14653ad30 *a1);
void sub_141ae24e0(struct class_14653ad30 *a1);
uint64_t sub_141ae2580(struct class_14653ad30 *a1);
void sub_141ae26d0(struct class_14653ad30 *a1);
void sub_141ae2830(struct class_14653ad30 *a1);
int8_t sub_141ae29e0(struct s_1418a3020_0 *a1, uint32_t a2);
int8_t sub_141ae2a20(struct s_141ae2a20_0 *a1);
void *sub_141ae2ab0(uint32_t a1);
uint64_t sub_141ae2af0(uint32_t a1);
void sub_141ae2b70(struct class_14653ad30 *a1);
void sub_141ae2df0(struct class_14653ad30 *a1);

#ifdef __cplusplus
}
#endif
