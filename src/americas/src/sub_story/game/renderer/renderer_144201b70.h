#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1408de4b0.h"
#define s_1442022d0_32 s_14004cb50_0
#define s_1442022d0_33 s_140001140_32
#define s_1442023a0_32 s_14004cb50_0
#define s_1442023a0_33 s_140014c20_0
#define s_1442023d0_32 s_14003d350_38
#define s_144202440_32 s_14004cb50_0
#define s_144202440_33 s_140d81580_33
#define s_144202440_34 s_140001140_32
#define s_144202490_1 s_140014c20_0
#define s_1442025e0_1 s_140006c10_32
#define s_1442025e0_3 s_140001550_33
#define s_1442025e0_32 s_140005030_32
#define s_144203390_32 s_1403573d0_32
#define s_144203390_33 s_140003fc0_36
#define s_144203690_1 s_140008a30_3
#define s_144203690_2 s_140008a30_3
#define s_144203960_0 s_140003fc0_0
#define s_144203a60_0 s_14014ede0_33
#define s_144203a60_1 s_14014ede0_33
#define s_144203b70_32 s_144203960_32
#define s_144203e50_32 s_144203960_32
#define s_144204380_0 s_14014ede0_33
#define s_144204380_1 s_14014ede0_33
#define s_1442043c0_0 s_14014ede0_33
#define s_1442043c0_1 s_14014ede0_33

#define FD_SLOTS_class_1465b63e0 FD_SLOTS_class_1465c0ba0
struct class_1465b63e0_vtbl { FD_SLOTS_class_1465b63e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b63e0_vtbl) == 112, "");
#define FD_FIELDS_class_1465b63e0 FD_FIELDS_class_1465c0ba0
struct class_1465b63e0 { union { struct class_1465b63e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b63e0 
#ifdef __cplusplus
struct class_1465b63e0 * ctor(void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9); struct class_1465b63e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b63e0) == 353, "");
struct s_1442025e0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[140];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442025e0_0) == 149, "");
struct s_144203390_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144203390_34) == 16, "");
struct s_144203960_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[204];
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144203960_32) == 229, "");
struct s_144203e50_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[216];
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144203e50_1) == 229, "");
#define s_1442023d0_0 class_1465b66c0
#define s_144203b70_0 class_1465b66c0
#define s_144203e50_0 class_1465b66c0
#define s_144203a80_0 class_1465c0ba0
#define s_144203b10_0 class_1465c0ba0
#define s_144203d10_0 class_1465c0ba0
#define s_144203d70_0 class_1465c0ba0

struct class_1465b63e0;
struct class_1465b66c0;
struct class_1465c0ba0;
struct class_1465c27f0;
#define s_1442023d0_0 class_1465b66c0
struct class_1465b66c0;
struct s_140014c20_0;
struct s_1442025e0_0;
struct s_140006c10_32;
struct s_140001550_33;
struct s_140008a30_3;
struct s_140008a30_3;
struct s_140003fc0_0;
struct s_14014ede0_33;
struct s_14014ede0_33;
#define s_144203b70_0 class_1465b66c0
struct class_1465b66c0;
#define s_144203e50_0 class_1465b66c0
struct class_1465b66c0;
struct s_144203e50_1;
struct s_14014ede0_33;
struct s_14014ede0_33;
struct s_14014ede0_33;
struct s_14014ede0_33;

extern const uint8_t g_1465c0ba0[];
extern uint64_t g_146d43950;

uint64_t sub_1442023a0(uint32_t a1, void *a2);
void sub_1442023d0(struct s_1442023d0_0 *a1, void *a2);
float sub_144202440(void *a1, void *a2, uint32_t a3);
void sub_144202490(void *a1, struct s_144202490_1 *a2, float a3, float a4, uint8_t a5);
void sub_1442025e0(struct s_1442025e0_0 *a1, struct s_1442025e0_1 *a2, void *a3, struct s_1442025e0_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint32_t a8, uint32_t a9);
void sub_144203390(float a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint32_t a9);
void sub_144203690(uint128_t a1, struct s_144203690_1 *a2, struct s_144203690_2 *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8);
void sub_1442038f0(float a1, uint128_t a2, float a3, uint128_t a4, uint32_t a5, uint64_t a6);
void sub_144203960(struct s_144203960_0 *a1, void *a2);
struct s_144203a60_0 *sub_144203a60(struct s_144203a60_0 *a1, struct s_144203a60_1 *a2);
int8_t sub_144203ac0(uint32_t a1, void *a2, uint64_t a3);
int32_t sub_144203b00(void *a1);
void sub_144203b70(struct s_144203b70_0 *a1, uint64_t a2, uint8_t a3);
int32_t sub_144203ce0(void *a1);
void sub_144203e50(struct s_144203e50_0 *a1, struct s_144203e50_1 *a2, uint64_t a3);
struct s_144204380_0 *sub_144204380(struct s_144204380_0 *a1, struct s_144204380_1 *a2);
struct s_1442043c0_0 *sub_1442043c0(struct s_1442043c0_0 *a1, struct s_1442043c0_1 *a2);

#ifdef __cplusplus
}
#endif
