#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141cd6930.h"
#define s_144270750_0 s_140007f80_0
#define s_144270750_32 s_140309be0_32
#define s_144270cd0_33 s_140309be0_32
#define s_144270750_33 s_1407fe150_1
#define s_1442709e0_32 s_140001440_32
#define s_144270ca0_32 s_140001440_32
#define s_144270ca0_33 s_1400c87d0_33
#define s_144270cd0_32 s_14014c5c0_32
#define s_142dab780_1 s_140089a50_32

#define FD_SLOTS_class_1465bb0c0 FD_SLOTS_class_1465bfca0
struct class_1465bb0c0_vtbl { FD_SLOTS_class_1465bb0c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bb0c0_vtbl) == 112, "");
#define FD_FIELDS_class_1465bb0c0 FD_FIELDS_class_1465bfca0
struct class_1465bb0c0 { union { struct class_1465bb0c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bb0c0 
#ifdef __cplusplus
struct class_1465bb0c0 * ctor(struct class_146647cf0 *a2); struct class_1465bb0c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bb0c0) == 1640, "");
#define s_144270810_0 class_1465bfca0
#define s_1442708b0_0 class_1465bfca0
#define s_144270a40_0 class_1465bfca0
#define s_144270cd0_0 class_1465bfca0
#define s_144270530_32 class_146628a10
#define s_144270f00_32 class_146628a10
#define s_1442707f0_0 class_146647cf0
#define s_1442708b0_32 class_146647cf0
#define s_144270a30_0 class_146647cf0
#define s_144270a40_32 class_146647cf0

struct class_1465bb0c0;
struct class_1465bfca0;
struct class_146647cf0;
struct s_140089a50_32;

extern const uint8_t g_1465bb0c0[];

void sub_144270750(struct class_1465bfca0 *a1);
uint64_t sub_1442707f0(struct class_146647cf0 *a1);
void sub_144270810(struct class_1465bfca0 *a1);
void sub_1442708b0(struct class_1465bfca0 *a1);
void sub_1442709a0(void *a1);
void sub_1442709e0(struct s_142dab780_1 *a1);
int32_t sub_144270a30(struct class_146647cf0 *a1);
void sub_144270a40(struct class_1465bfca0 *a1, void *a2, void *a3);
int8_t sub_144270ca0(void);
void sub_144270cd0(struct class_1465bfca0 *a1);

#ifdef __cplusplus
}
#endif
