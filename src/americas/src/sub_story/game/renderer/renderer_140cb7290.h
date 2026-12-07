#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#define s_140cb72b0_32 s_14000b5b0_33

#define FD_SLOTS_class_146662050 FD_SLOTS_class_1465f6400 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9__purecall;
struct class_146662050_vtbl { FD_SLOTS_class_146662050 } __attribute__((packed));
_Static_assert(sizeof(struct class_146662050_vtbl) == 80, "");
#define FD_FIELDS_class_146662050 FD_FIELDS_class_1465f6400
struct class_146662050 { union { struct class_146662050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146662050 
#ifdef __cplusplus
__regs_t vf3(int32_t a2, uint64_t a3); int32_t vf1(); int32_t vf7(); int32_t vf8(); int8_t vf5(uint64_t a2, int32_t a3); struct class_146662050 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146662050) == 3888, "");
#define s_140cb7290_0 class_146662050

struct class_146662050;
#define s_140cb7290_0 class_146662050
struct class_146662050;

int32_t sub_140cb7290(struct s_140cb7290_0 *a1);

#ifdef __cplusplus
}
#endif
