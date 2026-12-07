#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_143c60ad0_1 s_1400016d0_33
#define s_143c60b20_1 s_1400016d0_33
#define s_143c61640_0 s_1412d1f00_0
#define s_143c60840_32 s_140001550_33
#define s_143c60b20_32 s_140007210_32
#define s_143c60bc0_32 s_140037f30_1
#define s_143c60bc0_33 s_140006c10_32
#define s_143c60bc0_34 s_140037f30_1
#define s_143c60bc0_35 s_140119bf0_0
#define s_143c60d50_32 s_140002320_36
#define s_143c60d80_33 s_14001b020_1
#define s_143c61310_32 s_1400682f0_33
#define s_143c61600_32 s_140505490_0
#define s_143c61640_32 s_1400682f0_33
#define s_143c61640_33 s_1401338a0_32
#define s_143c61850_32 s_140001440_34

#define FD_SLOTS_class_146538818 FD_SLOTS_class_1466c7160
struct class_146538818_vtbl { FD_SLOTS_class_146538818 } __attribute__((packed));
_Static_assert(sizeof(struct class_146538818_vtbl) == 8, "");
#define FD_FIELDS_class_146538818 FD_FIELDS_class_1466c7160
struct class_146538818 { union { struct class_146538818_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146538818 
#ifdef __cplusplus
struct class_146538818 * ctor(uint32_t a2); struct class_146538818 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146538818) == 1640, "");
struct s_143c60ad0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c60ad0_32) == 72, "");
#define s_143c60d80_32 class_146628a10
#define s_143c61310_33 class_146628a10

struct class_146538818;
struct s_1412d1f00_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1412d1f00_0;

extern const uint8_t g_146538818[];
extern uint32_t g_1492dac44;
extern uint32_t g_1492daea4;
extern uint64_t g_1492dafd8;
extern uint32_t g_1492db01c;

void sub_143c60840(struct s_143c60ad0_1 *a1, void *a2);
void sub_143c60ad0(void *a1, struct s_143c60ad0_1 *a2);
int32_t sub_143c60b20(uint64_t a1, struct s_143c60b20_1 *a2, uint32_t a3, uint32_t a4);
void sub_143c60bc0(uint64_t a1, uint64_t a2);
void sub_143c60d30(struct s_1412d1f00_0 *a1);
void *sub_143c60d50(uint32_t a1);
uint64_t sub_143c60d80(uint32_t a1);
void sub_143c61310(void);
int8_t sub_143c615e0(void);
uint64_t sub_143c61600(void *a1);
uint64_t sub_143c61640(struct s_143c61640_0 *a1);
void sub_143c61850(uint32_t a1);
void sub_143c61b70(uint32_t a1);

#ifdef __cplusplus
}
#endif
