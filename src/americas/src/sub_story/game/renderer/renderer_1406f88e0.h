#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_1406f88e0_35 s_1400016d0_33
#define s_1406f88e0_36 s_1400016d0_33
#define s_1406f8b80_2 s_1400016d0_33
#define s_1406f9010_0 s_1404ce510_0
#define s_1406f88e0_33 s_140001440_34
#define s_1406f88e0_34 s_14006e6b0_32
#define s_1406f9010_32 s_140001440_32
#define s_1406f9010_33 s_14003d350_38
#define s_1406f9010_34 s_1400019e0_34
#define s_1452fbe00_1 s_140c39010_0

#define FD_SLOTS_class_1461d7b50 FD_SLOTS_class_1461d2110
struct class_1461d7b50_vtbl { FD_SLOTS_class_1461d7b50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d7b50_vtbl) == 288, "");
#define FD_FIELDS_class_1461d7b50 FD_FIELDS_class_1461d2110
struct class_1461d7b50 { union { struct class_1461d7b50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d7b50 
#ifdef __cplusplus
struct class_1461d7b50 * ctor(uint64_t a2); struct class_1461d7b50 * deleting_dtor(uint32_t a2); struct s_141f737d0_16 * vf29(); uint64_t vf15(uint32_t a2); uint64_t vf33(); void vf2(); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d7b50) == 1640, "");
#define s_1406f88e0_32 class_1465fb480
#define s_1406f8ac0_0 class_1465fb480

struct class_1461d7b50;
#define s_1406f8ac0_0 class_1465fb480
struct class_1465fb480;
struct s_1400016d0_33;
struct s_1404ce510_0;
struct s_144ebef90_0;
struct s_140c39010_0;

extern uint8_t g_14759a528[];
extern uint64_t g_14759a530;
extern uint8_t g_14759a538[];
extern uint64_t g_14759a540;
extern uint8_t g_14759a548[];
extern uint64_t g_14759a550;
extern uint8_t g_14759a558[];
extern uint64_t g_14759a560;
extern uint8_t g_14759a568[];
extern uint64_t g_14759a570;
extern uint8_t g_14759a578[];
extern uint64_t g_14759a580;

void sub_1406f8ab0(struct s_1406f8ac0_0 *a1, uint32_t a2, uint128_t a3);
void sub_1406f8ac0(struct s_1406f8ac0_0 *a1, uint32_t a2, uint128_t a3);
void sub_1406f8b30(struct s_144ebef90_0 *a1, uint32_t a2, uint128_t a3);
void sub_1406f8b80(struct s_1452fbe00_1 *a1, void *a2, struct s_1406f8b80_2 *a3);
int32_t sub_1406f8bd0(uint32_t a1);
void sub_1406f9010(struct s_1406f9010_0 *a1);

#ifdef __cplusplus
}
#endif
