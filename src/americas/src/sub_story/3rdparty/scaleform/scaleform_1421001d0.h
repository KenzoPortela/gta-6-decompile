#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

#define FD_SLOTS_class_146638d88 FD_SLOTS_class_146639ac0
struct class_146638d88_vtbl { FD_SLOTS_class_146638d88 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638d88_vtbl) == 8, "");
#define FD_FIELDS_class_146638d88 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64; \
    uint64_t f0x28_64;
struct class_146638d88 { union { struct class_146638d88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638d88 
#ifdef __cplusplus
struct class_146638d88 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146638d88) == 48, "");

struct class_146638d88;
struct s_141662600_0;
#define s_14503e5b0_0 class_146568df0
struct class_146568df0;

extern const uint8_t g_146638d88[];
extern uint8_t g_146d32af0[];

void sub_1421001d0(struct s_141662600_0 *a1, void *a2, uint64_t a3, struct s_14503e5b0_0 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
