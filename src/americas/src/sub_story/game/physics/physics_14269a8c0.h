#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_14269aa10_32 s_14002cd70_0
#define s_14269ab30_32 s_14002cd70_0
#define s_14269abe0_32 s_14002cd70_0
#define s_14269aeb0_33 s_14002cd70_0
#define s_14269aeb0_34 s_14002cd70_0
#define s_14269b970_34 s_14002cd70_0
#define s_14269b970_33 s_14003ee70_0
#define s_14269b970_35 s_14003ee70_33
#define s_14269aa10_0 s_140103b90_32
#define s_14269aae0_0 s_140103b90_32
#define s_14269ab30_0 s_140103b90_32
#define s_14269aba0_0 s_140103b90_32
#define s_14269abe0_0 s_140103b90_32
#define s_14269aeb0_0 s_14015bd30_0
#define s_14269bb30_0 s_14055dee0_0
#define s_14269a910_0 s_140c52bd0_0
#define s_14269a9a0_0 s_140c52bd0_0
#define s_14269ac70_0 s_140c53e50_45
#define s_14269ac70_32 s_140c53e50_46
#define s_14269ab30_33 s_14107e2e0_76
#define s_14269abe0_33 s_14107e2e0_76
#define s_14269a910_1 s_14005b8c0_36
#define s_14269a910_2 s_1400ffb50_32
#define s_14269aae0_32 s_140129180_32
#define s_14269aba0_32 s_140129180_32
#define s_14269ac40_0 s_14000b830_32
#define s_14269ac40_1 s_14000b830_32
#define s_14269b970_0 s_140006c10_32
#define s_14269b970_32 s_1400065c0_32
#define s_14269bb00_0 s_14269baf0_0
#define s_14269bb30_1 s_14269baf0_0
#define s_14269bb30_16 s_14269baf0_0
#define s_14269bb30_32 s_14269baf0_0
#define s_14269bcb0_0 s_140014250_35
#define s_14269bd10_32 s_140001550_32
#define s_14269bd10_33 s_140003a10_33
#define s_14269bd10_34 s_14011b010_33
#define s_14269bd10_35 s_140003a10_33
#define s_14269bd10_36 s_140003a10_33
#define s_14269bd10_37 s_140003a10_33

#define FD_SLOTS_class_14638dc10 FD_SLOTS_class_146209118 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25;
struct class_14638dc10_vtbl { FD_SLOTS_class_14638dc10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638dc10_vtbl) == 208, "");
#define FD_FIELDS_class_14638dc10 FD_FIELDS_class_146209118
struct class_14638dc10 { union { struct class_14638dc10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638dc10 
#ifdef __cplusplus
uint128_t vf20(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638dc10) == 408, "");
struct s_14269a910_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[137];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14269a910_32) == 156, "");
struct s_14269aa10_3 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1];
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14269aa10_3) == 34, "");
struct s_14269ac70_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14269ac70_33) == 128, "");
struct s_14269aeb0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14269aeb0_32) == 48, "");
struct s_14269baf0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14269baf0_0) == 80, "");
struct s_14269bb30_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14269bb30_33) == 80, "");

struct class_1462090c0;
struct class_14638dc10;
struct class_146535930;
struct class_14659e650;
struct class_14667b090;
struct class_14667b290;
struct class_14667b6b0;
struct class_14667b780;
struct class_14667b950;
struct class_14667c280;
#define s_140960800_1 class_146208640
struct class_146208640;
#define s_140ca83c0_1 class_146208640
struct class_146208640;
struct s_140c52bd0_0;
struct s_14005b8c0_36;
struct s_1400ffb50_32;
struct s_140c52bd0_0;
struct s_140103b90_32;
struct s_14269aa10_3;
struct s_140103b90_32;
struct s_140103b90_32;
struct s_140103b90_32;
struct s_140103b90_32;
struct s_14000b830_32;
struct s_14000b830_32;
struct s_140c53e50_45;
struct s_14015bd30_0;
struct s_140006c10_32;
struct s_14269baf0_0;
struct s_14269baf0_0;
struct s_14055dee0_0;
struct s_14269baf0_0;
struct s_140014250_35;

extern uint64_t g_146d7a7c0;
extern uint64_t g_146d7aa98;
extern uint64_t g_146d7aae8;

void *sub_14269a8c0(void *a1, void *a2);
void sub_14269a900(void *a1, void *a2);
void sub_14269a910(struct s_14269a910_0 *a1, struct s_14269a910_1 *a2, struct s_14269a910_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint8_t a9);
struct s_14269a9a0_0 *sub_14269a9a0(struct s_14269a9a0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint8_t a5);
int8_t sub_14269aa10(struct s_14269aa10_0 *a1, struct s_140ca83c0_1 *a2, uint64_t a3, struct s_14269aa10_3 *a4);
void sub_14269aae0(struct s_14269aae0_0 *a1, uint32_t a2, void *a3);
void sub_14269ab30(struct s_14269ab30_0 *a1, uint32_t a2, void *a3);
void sub_14269aba0(struct s_14269aba0_0 *a1, uint32_t a2);
void sub_14269abe0(struct s_14269abe0_0 *a1, uint32_t a2);
void sub_14269ac40(struct s_14269ac40_0 *a1, struct s_14269ac40_1 *a2);
void sub_14269ac70(struct s_14269ac70_0 *a1, uint16_t a2, void *a3, void *a4, uint64_t a5);
void sub_14269aeb0(struct s_14269aeb0_0 *a1, struct s_140960800_1 *a2, uint8_t a3);
int8_t sub_14269afa0(uint64_t a1, void *a2);
struct class_14659e650 *class_14667b780__vf25(void);
uint64_t sub_14269b070(void *a1, void *a2);
struct class_14659e650 *class_14667b360__vf25(void);
struct class_14659e650 *class_14667b290__vf25(void);
uint64_t sub_14269b970(struct s_14269b970_0 *a1, struct class_146535930 *a2, uint64_t a3, uint64_t a4);
struct s_14269baf0_0 *sub_14269baf0(struct s_14269baf0_0 *a1);
void *sub_14269bb00(struct s_14269bb00_0 *a1);
void sub_14269bb30(struct s_14269bb30_0 *a1, struct s_14269bb30_1 *a2);
uint64_t sub_14269bcb0(struct s_14269bcb0_0 *a1, void *a2);
void sub_14269bd10(void *a1);

#ifdef __cplusplus
}
#endif
