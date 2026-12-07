#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141975a60.h"

#define FD_SLOTS_class_1461ae670 FD_SLOTS_class_1461ae6b0
struct class_1461ae670_vtbl { FD_SLOTS_class_1461ae670 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae670_vtbl) == 56, "");
#define FD_FIELDS_class_1461ae670 FD_FIELDS_class_1461ae6b0
struct class_1461ae670 { union { struct class_1461ae670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ae670 
#ifdef __cplusplus
struct class_1461ae670 * ctor(); uint64_t vf6(uint32_t a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae670) == 48, "");

struct class_1461ae670;

extern const uint8_t g_1461ae670[];

struct class_1461ae670 *sub_1422ea6c0(void);
void sub_1422ea6f0(uint64_t a1, struct class_1461ae670 *a2);

#ifdef __cplusplus
}
#endif
