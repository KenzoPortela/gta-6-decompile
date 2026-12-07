#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_141bfef50_32 s_1400016d0_33
#define s_141bfef50_33 s_1400016d0_33
#define s_141bff0c0_0 s_1400016d0_33
#define s_141bff220_1 s_1400016d0_33

#define FD_SLOTS_class_1466b9ac0 FD_SLOTS_class_1466c1a00
struct class_1466b9ac0_vtbl { FD_SLOTS_class_1466b9ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466b9ac0_vtbl) == 1128, "");
#define FD_FIELDS_class_1466b9ac0 FD_FIELDS_class_1466c1a00
struct class_1466b9ac0 { union { struct class_1466b9ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466b9ac0 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); struct class_1466b9ac0 * ctor(struct s_140fdecc0_1 *a2, uint8_t a3); struct class_1466b9ac0 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466b9ac0) == 2936, "");
struct s_141bff120_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[388];
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[4];
    union { uint32_t f0x260_32; float f0x260_f32; };
    uint8_t _pad_0x264[4];
    uint8_t f0x268_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bff120_32) == 617, "");
#define s_141bff120_0 class_1466b9ac0

struct class_1466b9ac0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_1461834e0[];
extern const uint8_t g_1461834e8[];

int32_t sub_141bff0c0(struct s_141bff0c0_0 *a1);
void sub_141bff120(struct class_1466b9ac0 *a1, void *a2, struct s_141bff220_1 *a3);

#ifdef __cplusplus
}
#endif
