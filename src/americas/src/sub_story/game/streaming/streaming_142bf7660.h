#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_142bf7a40_0 s_1400016d0_33
#define s_142bf7ab0_0 s_1400016d0_33
#define s_142bf82c0_0 s_1400016d0_33
#define s_142bf83f0_0 s_1400016d0_33
#define s_142bf8430_0 s_1400016d0_33
#define s_142bf8690_0 s_1400016d0_33
#define s_142bf7ab0_41 s_14002ca80_1
#define s_142bf7ab0_36 s_1400525e0_35
#define s_142bf7ab0_39 s_1400525e0_35
#define s_142bf7ab0_38 s_140057c80_36
#define s_142bf8630_0 s_1407d0970_1
#define s_142bf7660_32 s_14003b350_33
#define s_142bf7660_33 s_14003b350_33
#define s_142bf7660_34 s_140001440_34
#define s_142bf7660_35 s_140001440_34
#define s_142bf7870_0 s_14253c260_0
#define s_142bf7990_16 s_140003340_34
#define s_142bf7a20_0 s_140a25a10_32
#define s_142bf7a40_33 s_140001550_33
#define s_142bf7ab0_35 s_140014650_34
#define s_142bf8430_32 s_140003c30_33
#define s_142bf8430_33 s_14003bf10_33
#define s_142bf8600_16 s_140050480_35
#define s_142bf8600_32 s_140050480_35
#define s_142bf8630_32 s_1402254e0_35
#define s_142bf8630_33 s_14003d350_38
#define s_142bf8690_32 s_1400856c0_33
#define s_142bf8690_33 s_14014ede0_34

#define FD_SLOTS_class_146417720 FD_SLOTS_class_1463fa7c0
struct class_146417720_vtbl { FD_SLOTS_class_146417720 } __attribute__((packed));
_Static_assert(sizeof(struct class_146417720_vtbl) == 1056, "");
#define FD_FIELDS_class_146417720 FD_FIELDS_class_1463fa7c0
struct class_146417720 { union { struct class_146417720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146417720 
#ifdef __cplusplus
int32_t vf118(uint32_t a2, uint32_t a3); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); int8_t vf106(); struct class_146417720 * ctor(); struct class_146417720 * deleting_dtor(uint32_t a2); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146417720) == 2936, "");
struct s_142bf7a40_32 {
    uint8_t _pad_0x0[3200];
    uint64_t f0xc80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bf7a40_32) == 3208, "");
struct s_142bf7ab0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bf7ab0_34) == 80, "");
struct s_142bf7ab0_40 {
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bf7ab0_40) == 640, "");
#define s_142bf7ab0_33 class_146208640
#define s_142bf78e0_0 class_1462e6510
#define s_142bf78e0_32 class_1462e6510
#define s_142bf79b0_0 class_1462e6510
#define s_142bf7ab0_32 class_1463e5de0
#define s_142bf82c0_32 class_1463e5de0
#define s_142bf7ab0_37 class_14646f650

struct class_1462e6510;
struct class_146417720;
struct s_14253c260_0;
#define s_142bf78e0_0 class_1462e6510
struct class_1462e6510;
struct s_140003340_34;
#define s_142bf79b0_0 class_1462e6510
struct class_1462e6510;
struct s_140a25a10_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1407d0970_1;
struct s_1400016d0_33;

uint64_t sub_142bf7870(struct s_142bf7870_0 *a1);
void sub_142bf78e0(struct s_142bf78e0_0 *a1, uint64_t a2);
struct s_142bf7990_16 *sub_142bf7990(uint32_t a1, uint32_t a2);
void sub_142bf79b0(struct s_142bf79b0_0 *a1);
uint64_t sub_142bf7a20(struct s_142bf7a20_0 *a1, uint64_t a2);
void sub_142bf7a40(struct s_142bf7a40_0 *a1, uint32_t a2);
uint64_t sub_142bf7ab0(struct s_142bf7ab0_0 *a1, uint32_t a2, uint8_t a3);
void sub_142bf8290(void *a1);
void sub_142bf82c0(struct s_142bf82c0_0 *a1);
uint64_t sub_142bf8390(struct class_1462e6510 *a1);
void sub_142bf83f0(struct s_142bf83f0_0 *a1);
void sub_142bf8420(struct s_142bf8430_0 *a1, struct class_146417720 *a2, uint64_t a3, uint64_t a4);
void sub_142bf8430(struct s_142bf8430_0 *a1, void *a2, uint32_t a3, uint32_t a4);
void sub_142bf85a0(void *a1);
void sub_142bf85f0(void *a1);
void sub_142bf8600(uint32_t a1);
void *sub_142bf8630(struct s_142bf8630_0 *a1);
void sub_142bf8690(struct s_142bf8690_0 *a1);

#ifdef __cplusplus
}
#endif
