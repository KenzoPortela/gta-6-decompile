#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_1445c2b90_33 s_1402bd670_32
#define s_1445c2b90_0 s_1411a4570_1
#define s_1445c2b90_32 s_1402430f0_32

#define FD_SLOTS_class_14663fa58 FD_SLOTS_class_146639ac0
struct class_14663fa58_vtbl { FD_SLOTS_class_14663fa58 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663fa58_vtbl) == 8, "");
#define FD_FIELDS_class_14663fa58 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64; \
    uint64_t f0x28_64;
struct class_14663fa58 { union { struct class_14663fa58_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14663fa58 
#ifdef __cplusplus
struct class_14663fa58 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14663fa58) == 48, "");
#define s_1445c2b90_1 class_14663fa58

struct class_14663fa58;
struct s_1411a4570_1;

extern const uint8_t g_14663fa58[];

void sub_1445c2b90(struct s_1445c2b90_0 *a1, struct class_14663fa58 *a2, void *a3);

#ifdef __cplusplus
}
#endif
