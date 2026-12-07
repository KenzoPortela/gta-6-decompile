#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_142d39980_2 s_142d30a10_2
#define s_142d39ac0_2 s_142d30a10_2
#define s_142d39ba0_3 s_142d30a10_2
#define s_142d3a300_0 s_142d30a10_2
#define s_142d39980_32 s_140384c90_32
#define s_142d39ac0_32 s_140384c90_32
#define s_142d39ba0_2 s_140001440_32
#define s_142d39ba0_33 s_1402eb9d0_33
#define s_142d30a60_2 s_140001440_32
#define s_142d30a60_3 s_142d30a10_2
#define s_142d30a10_2 s_140004ce0_1

#define FD_SLOTS_class_1466b64b0 FD_SLOTS_class_1466c1a00
struct class_1466b64b0_vtbl { FD_SLOTS_class_1466b64b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466b64b0_vtbl) == 1128, "");
#define FD_FIELDS_class_1466b64b0 FD_FIELDS_class_1466c1a00
struct class_1466b64b0 { union { struct class_1466b64b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466b64b0 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); struct class_1466b64b0 * ctor(struct s_140fdecc0_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8); struct class_1466b64b0 * ctor_2(struct class_1466b64b0 *a2); struct class_1466b64b0 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466b64b0) == 2936, "");
#define s_142d39ba0_32 class_146628a10
#define s_142d39ba0_34 class_146628a10
#define s_142d39ba0_35 class_146628a10
#define s_142d39ba0_36 class_146628a10
#define s_142d39ba0_37 class_146628a10

struct class_146372e70;
struct class_146372fb0;
struct class_14659e650;
struct s_140001440_32;
struct s_140004ce0_1;
struct s_140004ce0_1;
struct s_140004ce0_1;
struct s_140001440_32;
struct s_140004ce0_1;
struct s_140004ce0_1;

extern const uint8_t g_146372e70[];
extern uint64_t g_146a12088;

void *sub_142d39b50(void *a1, uint32_t a2);
uint64_t sub_142d39ba0(void *a1, void *a2, struct s_142d39ba0_2 *a3, struct s_142d39ba0_3 *a4);
struct class_146372e70 *sub_142d3a220(void);
int8_t class_146372e70__vf1(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_146372e70__vf39(void);
void *sub_142d3a300(struct s_142d3a300_0 *a1);

#ifdef __cplusplus
}
#endif
