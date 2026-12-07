#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_14415f880_0 s_1400525e0_35
#define s_14415fac0_35 s_1400525e0_35
#define s_14415f9b0_0 s_14003d350_38
#define s_14415fa10_1 s_140007de0_32
#define s_14415fac0_1 s_14000b810_32
#define s_14415fac0_32 s_140003340_34
#define s_14415fac0_33 s_140014650_34
#define s_14415fac0_34 s_1400189b0_35
#define s_14415fac0_36 s_1403b85a0_0
#define s_144160320_2 s_140014c20_0
#define s_144d9e2f0_0 s_1400525e0_35

#define FD_SLOTS_class_1465adbf0 FD_SLOTS_class_146187b70
struct class_1465adbf0_vtbl { FD_SLOTS_class_1465adbf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465adbf0_vtbl) == 16, "");
#define FD_FIELDS_class_1465adbf0 FD_FIELDS_class_146187b70
struct class_1465adbf0 { union { struct class_1465adbf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465adbf0 
#ifdef __cplusplus
struct class_1465adbf0 * ctor(struct s_140007de0_32 *a2); struct class_1465adbf0 * deleting_dtor(uint32_t a2); void vf1(struct s_14000b810_32 *a2, uint128_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465adbf0) == 4232, "");

struct class_1465adbf0;
struct s_1401ef860_0;
struct s_1400525e0_35;
struct s_14003d350_38;
struct s_140007de0_32;
struct s_14000b810_32;
struct s_140014c20_0;
struct s_1400525e0_35;

extern const uint8_t g_1465adbf0[];

void sub_14415f830(struct s_144d9e2f0_0 *a1, void *a2);
uint64_t sub_14415f840(uint128_t a1, uint128_t a2, uint128_t a3);
uint128_t sub_14415f880(struct s_14415f880_0 *a1, float a2);
void sub_14415f970(struct s_144d9e2f0_0 *a1, void *a2, uint128_t a3);
int8_t sub_14415f980(struct s_144d9e2f0_0 *a1, struct s_14415f9b0_0 *a2, void *a3);
int8_t sub_14415f9b0(struct s_14415f9b0_0 *a1, uint32_t a2, void *a3);
void sub_14415f9f0(struct s_144d9e2f0_0 *a1, void *a2);
int32_t sub_14415fa00(struct s_144d9e2f0_0 *a1, struct s_1401ef860_0 *a2, uint64_t a3);
void *sub_1441602e0(uint32_t a1, uint32_t a2, uint32_t a3);
void sub_144160320(void *a1, uint128_t a2, struct s_144160320_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
