#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461b0720 FD_SLOTS_class_1461a9ca0 \
    fn_t vf19;
struct class_1461b0720_vtbl { FD_SLOTS_class_1461b0720 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0720_vtbl) == 160, "");
#define FD_FIELDS_class_1461b0720 FD_FIELDS_class_1461a9ca0
struct class_1461b0720 { union { struct class_1461b0720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b0720 
#ifdef __cplusplus
struct class_1461b0720 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0720) == 136, "");

struct class_1461b0720;

extern const uint8_t g_1461b0720[];
extern const uint8_t g_1461b07c0[];
extern uint8_t g_146860148[];

struct class_1461b0720 *sub_1422fb3c0(void);
void sub_1422fb3f0(uint64_t a1, struct class_1461b0720 *a2);
uint64_t sub_1422fb400(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
