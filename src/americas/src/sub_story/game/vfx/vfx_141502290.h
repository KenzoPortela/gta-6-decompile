#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_141502290_32 s_1400b2010_0
#define s_141502300_0 s_14018e5b0_0
#define s_141502560_0 s_140223560_0
#define s_141502300_32 s_140001440_32
#define s_141502300_33 s_14000b5b0_33
#define s_141502580_32 s_140001440_34

#define FD_SLOTS_class_1465aa2a0 FD_SLOTS_class_1465a9f20
struct class_1465aa2a0_vtbl { FD_SLOTS_class_1465aa2a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465aa2a0_vtbl) == 288, "");
#define FD_FIELDS_class_1465aa2a0 FD_FIELDS_class_1465a9f20
struct class_1465aa2a0 { union { struct class_1465aa2a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465aa2a0 
#ifdef __cplusplus
struct class_1465aa2a0 * ctor(uint64_t a2); struct class_1465aa2a0 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465aa2a0) == 1640, "");

struct class_1465aa2a0;
struct s_140223560_0;

void sub_141502300(struct class_1465aa2a0 *a1);
uint64_t sub_141502520(struct class_1465aa2a0 *a1);
void sub_141502560(struct s_141502560_0 *a1, struct class_1465aa2a0 *a2, uint128_t a3);
uint64_t sub_141502580(uint32_t a1);

#ifdef __cplusplus
}
#endif
