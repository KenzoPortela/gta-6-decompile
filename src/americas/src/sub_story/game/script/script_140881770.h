#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#define s_1408817c0_32 s_1400016d0_33
#define s_1408817c0_33 s_140003340_34
#define s_140264ac0_0 s_14004d4a0_0
#define s_140c3e1c0_2 s_14002fc40_0
#define s_1452c44c0_0 s_1400016d0_33

#define FD_SLOTS_class_14640f810 FD_SLOTS_class_1465f5630 \
    fn_t vf148;
struct class_14640f810_vtbl { FD_SLOTS_class_14640f810 } __attribute__((packed));
_Static_assert(sizeof(struct class_14640f810_vtbl) == 1192, "");
#define FD_FIELDS_class_14640f810 FD_FIELDS_class_1465f5630
struct class_14640f810 { union { struct class_14640f810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14640f810 
#ifdef __cplusplus
__regs_t vf33(); int32_t vf20(); int32_t vf27(uint32_t a2, uint64_t a3); int32_t vf28(); int32_t vf29(); struct class_14640f810 * ctor(struct class_1461bf888 *a2); struct class_14640f810 * deleting_dtor(uint32_t a2); struct class_14640f810 * vf4(); struct s_140003c30_33 * vf31(); void * vf126(); void * vf142(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14640f810) == 2936, "");
#define s_1408817c0_0 class_1463ca1c0
#define s_140881a00_0 class_146400d50

struct class_14640f810;
struct s_14004d4a0_0;
#define s_140881a00_0 class_146400d50
struct class_146400d50;
struct s_14002fc40_0;
struct s_1400016d0_33;

void sub_1408817c0(struct class_14640f810 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
struct s_140264ac0_0 *sub_140881990(struct s_1452c44c0_0 *a1, uint32_t a2, uint8_t a3, uint64_t a4);
struct s_140264ac0_0 *sub_1408819c0(struct s_1452c44c0_0 *a1, uint32_t a2, void *a3, uint16_t a4);
void sub_140881a00(struct s_140881a00_0 *a1, uint64_t a2, uint32_t a3, struct s_140c3e1c0_2 *a4);
void sub_140881a30(struct s_1452c44c0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
