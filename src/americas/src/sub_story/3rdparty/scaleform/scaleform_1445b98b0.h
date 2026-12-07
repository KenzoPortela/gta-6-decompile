#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_1445b9b80_1 s_1415d5f10_0
#define s_1445b9bc0_1 s_1415d5f10_0
#define s_1445b9bc0_32 s_1415d5f10_0
#define s_141662320_1 s_140d09d10_1
#define s_140d09d10_1 s_140045f20_0

#define FD_SLOTS_class_1466386d8 FD_SLOTS_class_146639ac0
struct class_1466386d8_vtbl { FD_SLOTS_class_1466386d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466386d8_vtbl) == 8, "");
#define FD_FIELDS_class_1466386d8 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64; \
    uint32_t f0x20_32;
struct class_1466386d8 { union { struct class_1466386d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466386d8 
#ifdef __cplusplus
struct class_1466386d8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466386d8) == 36, "");
struct s_1445b9bc0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b9bc0_2) == 16, "");
#define s_1445b98b0_2 class_146568df0

struct class_146635df0;
struct class_1466386d8;
struct s_141661c00_0;
struct s_140045f20_0;
struct s_141662600_0;
#define s_1445b98b0_2 class_146568df0
struct class_146568df0;
struct s_1415d5f10_0;
struct s_1415d5f10_0;
struct s_1445b9bc0_2;
#define s_14503e5b0_0 class_146568df0
struct class_146568df0;

extern const uint8_t g_1466386d8[];
extern uint8_t g_146d32aa8[];

void *sub_1445b98b0(void *a1, uint32_t a2, struct s_1445b98b0_2 *a3, struct s_141661c00_0 *a4);
void sub_1445b99e0(struct s_141662600_0 *a1, void *a2, uint32_t a3, struct s_14503e5b0_0 *a4);
uint64_t class_146635df0__vf8(uint64_t a1, struct s_1445b9b80_1 *a2);

#ifdef __cplusplus
}
#endif
