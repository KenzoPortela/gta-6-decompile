#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_143c709f0_33 s_1400016d0_33
#define s_143c710b0_32 s_1400016d0_33
#define s_143c708f0_32 s_140001440_32
#define s_143c70930_32 s_140080cb0_32
#define s_143c70960_32 s_140002320_36
#define s_143c710b0_33 s_140001440_32

#define FD_SLOTS_class_1466ae430 FD_SLOTS_class_1466c1a00
struct class_1466ae430_vtbl { FD_SLOTS_class_1466ae430 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466ae430_vtbl) == 1128, "");
#define FD_FIELDS_class_1466ae430 FD_FIELDS_class_1466c1a00
struct class_1466ae430 { union { struct class_1466ae430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466ae430 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); struct class_1466ae430 * ctor(struct s_140fdecc0_1 *a2, struct s_14048a690_39 *a3); struct class_1466ae430 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466ae430) == 2936, "");
#define s_143c70960_0 class_1463ca1c0
#define s_143c709f0_0 class_1463ca1c0
#define s_143c710b0_0 class_1463ca1c0
#define s_143c709f0_32 class_146628a10
#define s_143c709f0_34 class_146628a10
#define s_143c709f0_35 class_146628a10

struct class_14653a070;

void *sub_143c70930(uint32_t a1);
void *sub_143c70960(struct class_14653a070 *a1);
void sub_143c709f0(struct class_14653a070 *a1);
void sub_143c710b0(struct class_14653a070 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
