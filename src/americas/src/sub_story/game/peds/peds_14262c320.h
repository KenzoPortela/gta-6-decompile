#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#define s_14262c420_1 s_14262b7f0_1

#define FD_SLOTS_class_146204410 FD_SLOTS_class_1465b5ac0 \
    fn_t vf12;
struct class_146204410_vtbl { FD_SLOTS_class_146204410 } __attribute__((packed));
_Static_assert(sizeof(struct class_146204410_vtbl) == 104, "");
#define FD_FIELDS_class_146204410 FD_FIELDS_class_1465b5ac0 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64;
struct class_146204410 { union { struct class_146204410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146204410 
#ifdef __cplusplus
int8_t vf11(struct s_14262b7f0_1 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146204410) == 40, "");

struct class_146204410;
struct s_14262b7f0_1;

extern const uint8_t g_146204410[];

void sub_14262c320(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5);
uint64_t class_146204410__vf8(void);

#ifdef __cplusplus
}
#endif
