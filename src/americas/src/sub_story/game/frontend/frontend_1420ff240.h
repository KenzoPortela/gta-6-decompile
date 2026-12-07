#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_1420ff340_0 s_14025ea20_1

#define FD_SLOTS_class_146638850 FD_SLOTS_class_146639ac0
struct class_146638850_vtbl { FD_SLOTS_class_146638850 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638850_vtbl) == 8, "");
#define FD_FIELDS_class_146638850 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    union { uint64_t f0x28_64; struct class_146638ca0 *f0x28_p; };
struct class_146638850 { union { struct class_146638850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638850 
#ifdef __cplusplus
struct class_146638850 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146638850) == 48, "");

struct class_146638850;
struct class_146638ca0;
struct s_141662600_0;
struct s_14025ea20_1;
#define s_14503e5b0_0 class_146568df0
struct class_146568df0;

extern const uint8_t g_146638850[];
extern uint8_t g_146d32ac8[];

void sub_1420ff240(struct s_141662600_0 *a1, struct class_146638ca0 *a2, struct s_14503e5b0_0 *a3, struct s_14503e5b0_0 *a4, uint64_t a5);
void *sub_1420ff340(struct s_1420ff340_0 *a1);

#ifdef __cplusplus
}
#endif
