#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#define s_1414e8c10_0 s_140d2e760_0
#define s_1414e8c10_32 s_140d2e760_32

#define FD_SLOTS_class_14655e138 FD_SLOTS_class_14655e130
struct class_14655e138_vtbl { FD_SLOTS_class_14655e138 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655e138_vtbl) == 8, "");
#define FD_FIELDS_class_14655e138 FD_FIELDS_class_14655e130
struct class_14655e138 { union { struct class_14655e138_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655e138 
#ifdef __cplusplus
struct class_14655e138 * ctor(void *a2); struct class_14655e138 * ctor_2(void *a2); struct class_14655e138 * ctor_3(); struct class_14655e138 * ctor_4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655e138) == 65, "");
struct s_1414e8b70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e8b70_0) == 16, "");
struct s_1414e8b70_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e8b70_32) == 24, "");
struct s_1414e8b70_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e8b70_33) == 33, "");

struct s_1414e8b70_0;
struct s_140d2e760_0;

extern uint8_t g_149fee488[];

int8_t sub_1414e8b70(struct s_1414e8b70_0 *a1);
int8_t sub_1414e8c10(struct s_1414e8c10_0 *a1, uint8_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
