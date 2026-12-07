#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_143c6b420_32 s_1400016d0_33
#define s_143c6b5a0_32 s_1400016d0_33
#define s_143c6b8d0_32 s_1400016d0_33
#define s_143c6ba50_32 s_1400016d0_33
#define s_143c6baf0_32 s_1400016d0_33
#define s_143c6bc80_32 s_1400016d0_33
#define s_143c6ba50_34 s_1402b7250_1
#define s_143c6bc80_34 s_1402b7250_1
#define s_143c6b420_33 s_1409edf70_33
#define s_143c6b420_34 s_1413daa20_34
#define s_143c6b5a0_33 s_1405b87a0_42
#define s_143c6b7e0_32 s_140001550_32
#define s_143c6b7e0_33 s_140003a10_33
#define s_143c6b7e0_34 s_140315c00_34
#define s_143c6b8d0_33 s_140007210_32
#define s_143c6b8d0_34 s_140001440_34
#define s_143c6b8d0_35 s_1400019e0_34
#define s_143c6ba50_33 s_1402b5ea0_32
#define s_143c6bc80_35 s_1410a8db0_32

#define FD_SLOTS_class_146538b00 FD_SLOTS_class_1463fa7c0
struct class_146538b00_vtbl { FD_SLOTS_class_146538b00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146538b00_vtbl) == 1056, "");
#define FD_FIELDS_class_146538b00 FD_FIELDS_class_1463fa7c0
struct class_146538b00 { union { struct class_146538b00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146538b00 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int8_t vf28(); int8_t vf9(); struct class_146538b00 * ctor(struct s_140792d60_1 *a2, uint8_t a3); struct class_146538b00 * deleting_dtor(uint32_t a2); struct class_146538b00 * vf4(); uint64_t vf87();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146538b00) == 2936, "");
struct s_143c6b680_33 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c6b680_33) == 92, "");
struct s_143c6bc80_33 {
    uint8_t _pad_0x0[5582];
    uint8_t f0x15ce_8;
    uint8_t _pad_0x15cf[697];
    uint64_t f0x1888_64;
    uint8_t _pad_0x1890[752];
    uint64_t f0x1b80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c6bc80_33) == 7048, "");
#define s_143c6b5a0_0 class_1463ca1c0
#define s_143c6b630_0 class_1463ca1c0
#define s_143c6b680_32 class_1463ca1c0
#define s_143c6b7e0_0 class_1463ca1c0
#define s_143c6ba50_0 class_1463ca1c0
#define s_143c6bc80_0 class_1463ca1c0
#define s_143c6bd90_32 class_1463ca1c0
#define s_143c6b560_0 class_146538b00
#define s_143c6b680_0 class_146538b00
#define s_143c6b8d0_0 class_146538b00
#define s_143c6baf0_0 class_146538b00
#define s_143c6bd90_0 class_146538b00
#define s_143c6be00_0 class_146538b00
#define s_143c6b180_32 class_146628a10
#define s_143c6b250_32 class_146628a10
#define s_143c6b680_34 class_146628a10

struct class_1461bf888;
struct class_146538b00;
struct s_140792d60_1;
#define s_1454d6430_1 class_1463ca1c0
struct class_1463ca1c0;

extern const uint8_t g_146538b00[];
extern uint32_t g_1492dc130;
extern uint8_t g_14a955045;

int8_t sub_143c6b560(struct class_146538b00 *a1);
void sub_143c6b5a0(struct class_146538b00 *a1);
void sub_143c6b630(struct class_146538b00 *a1);
void sub_143c6b680(struct class_146538b00 *a1);
void sub_143c6b7e0(struct class_146538b00 *a1);
void sub_143c6b8d0(struct class_146538b00 *a1);
void sub_143c6ba50(struct class_146538b00 *a1);
void sub_143c6baf0(struct class_146538b00 *a1, struct class_1461bf888 *a2);
int32_t sub_143c6bc80(struct class_146538b00 *a1);
int32_t sub_143c6bd90(struct class_146538b00 *a1, void *a2);
void sub_143c6bdd0(struct class_146538b00 *a1, struct s_1454d6430_1 *a2);
void sub_143c6be00(struct class_146538b00 *a1);
void sub_143c6be40(struct class_146538b00 *a1);

#ifdef __cplusplus
}
#endif
