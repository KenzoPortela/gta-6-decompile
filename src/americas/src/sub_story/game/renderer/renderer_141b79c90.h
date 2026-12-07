#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_141b79c90_1 s_140001550_33

#define FD_SLOTS_class_146637e40 FD_SLOTS_class_146639ac0
struct class_146637e40_vtbl { FD_SLOTS_class_146637e40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146637e40_vtbl) == 8, "");
#define FD_FIELDS_class_146637e40 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64; \
    uint64_t f0x28_64;
struct class_146637e40 { union { struct class_146637e40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146637e40 
#ifdef __cplusplus
struct class_146637e40 * ctor(); struct class_146637e40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146637e40) == 48, "");
#define s_141b79c90_0 class_146637e40

struct class_146637e40;
struct s_140001550_33;

void sub_141b79c90(struct class_146637e40 *a1, struct s_141b79c90_1 *a2);
uint64_t sub_141b79d80(void *a1, uint64_t a2, int32_t a3);
uint64_t sub_141b79d90(void *a1, uint64_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
