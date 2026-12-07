#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#define s_14168b940_32 s_1401774e0_33
#define s_14168ba10_32 s_140073030_34
#define s_14168bab0_32 s_14000a5e0_32
#define s_14168bab0_33 s_140003c30_33

#define FD_SLOTS_class_14652eac0 FD_SLOTS_class_14652e780
struct class_14652eac0_vtbl { FD_SLOTS_class_14652eac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652eac0_vtbl) == 208, "");
#define FD_FIELDS_class_14652eac0 FD_FIELDS_class_14652e780
struct class_14652eac0 { union { struct class_14652eac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652eac0 
#ifdef __cplusplus
int32_t vf21(); uint64_t vf15(struct s_14593f7b0_1 *a2, struct s_140001440_32 *a3, uint8_t a4); void vf25(struct s_143b91b20_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652eac0) == 1640, "");
struct s_14168b940_1 {
    uint8_t _pad_0x0[24864];
    uint64_t f0x6120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168b940_1) == 24872, "");

struct class_14652e5e0;
struct class_14652e780;
struct class_14652eac0;
struct s_14168b940_1;

extern uint64_t g_149298170;

void *sub_14168ba10(uint32_t a1);
void *sub_14168ba60(void *a1, uint16_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
