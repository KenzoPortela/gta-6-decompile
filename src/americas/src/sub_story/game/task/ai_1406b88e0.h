#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1410bc550.h"
#define s_1406b88e0_32 s_140001440_34

#define FD_SLOTS_class_146354460 FD_SLOTS_class_146354240
struct class_146354460_vtbl { FD_SLOTS_class_146354460 } __attribute__((packed));
_Static_assert(sizeof(struct class_146354460_vtbl) == 104, "");
#define FD_FIELDS_class_146354460 FD_FIELDS_class_146354240 \
    uint8_t _pad_0x3d2[6]; \
    uint32_t f0x3d8_32; \
    uint8_t _pad_0x3dc[4]; \
    uint64_t f0x3e0_64;
struct class_146354460 { union { struct class_146354460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146354460 
#ifdef __cplusplus
int32_t vf2(); int32_t vf4(struct s_140001440_32 *a2, uint32_t a3); int8_t vf5(); struct class_146354460 * ctor_2(uint32_t a2); struct class_146354460 * vf0(uint32_t a2); uint64_t vf11(struct class_1462e6510 *a2); uint64_t vf12(struct class_1462e6510 *a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146354460) == 1000, "");
struct s_1406b8960_0 {
    uint8_t _pad_0x0[992];
    uint64_t f0x3e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b8960_0) == 1000, "");

struct class_146354460;
struct s_1406b8960_0;

extern const uint8_t g_146188928[];
extern uint64_t g_149977318;

uint64_t sub_1406b88e0(uint32_t a1);
uint64_t sub_1406b8960(struct s_1406b8960_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
