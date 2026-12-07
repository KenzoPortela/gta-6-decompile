#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461b05a0 FD_SLOTS_class_1461a9ca0 \
    fn_t vf19;
struct class_1461b05a0_vtbl { FD_SLOTS_class_1461b05a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b05a0_vtbl) == 160, "");
#define FD_FIELDS_class_1461b05a0 FD_FIELDS_class_1461a9ca0
struct class_1461b05a0 { union { struct class_1461b05a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b05a0 
#ifdef __cplusplus
struct class_1461b05a0 * ctor(); uint64_t vf15(); void vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b05a0) == 136, "");

struct class_1461b05a0;

extern const uint8_t g_1461b05a0[];
extern const uint8_t g_1461b0640[];
extern uint8_t g_146860140[];

struct class_1461b05a0 *sub_1422fb5b0(void);
void sub_1422fb5e0(uint64_t a1, struct class_1461b05a0 *a2);
uint64_t sub_1422fb5f0(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
