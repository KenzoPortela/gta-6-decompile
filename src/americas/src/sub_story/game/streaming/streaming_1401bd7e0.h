#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"

#define FD_SLOTS_class_146208c80 FD_SLOTS_class_14651ccc0
struct class_146208c80_vtbl { FD_SLOTS_class_146208c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146208c80_vtbl) == 1088, "");
#define FD_FIELDS_class_146208c80 FD_FIELDS_class_14651ccc0 \
    uint64_t f0x160_64;  \
    uint8_t _pad_0x168[296]; \
    uint8_t f0x290_8; \
    uint8_t _pad_0x291[15];
struct class_146208c80 { union { struct class_146208c80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146208c80 
#ifdef __cplusplus
int32_t vf68(struct class_14651ccc0 *a2, uint64_t a3); int8_t vf65(uint64_t a2); int8_t vf71(uint64_t a2); struct class_146208c80 * ctor(); struct class_146208c80 * deleting_dtor(uint32_t a2); uint64_t vf133(); uint64_t vf6(); uint64_t vf94(); void * vf115(void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint32_t a9); void vf111(struct s_141044460_1 *a2, void *a3); void vf116(uint32_t a2, uint64_t a3, struct class_14651ccc0 *a4); void vf67(uint64_t a2, uint64_t a3); void vf70(); void vf72(uint64_t a2); void vf73(uint64_t a2); void vf74(); void vf75();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146208c80) == 672, "");

struct class_146208c80;


#ifdef __cplusplus
}
#endif
