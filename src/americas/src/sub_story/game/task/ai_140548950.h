#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#define s_140548950_32 s_1400c9040_32

#define FD_SLOTS_class_146725b40 FD_SLOTS_class_14633c410
struct class_146725b40_vtbl { FD_SLOTS_class_146725b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146725b40_vtbl) == 224, "");
#define FD_FIELDS_class_146725b40 FD_FIELDS_class_14633c410 \
    uint8_t _pad_0x4b[565]; \
    uint64_t f0x280_64;  \
    uint32_t f0x288_32; \
    uint8_t _pad_0x28c[160]; \
    uint32_t f0x32c_32; \
    uint32_t f0x330_32; \
    uint8_t f0x334_8; \
    uint8_t f0x335_8;
struct class_146725b40 { union { struct class_146725b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146725b40 
#ifdef __cplusplus
int8_t vf10(uint64_t a2, uint16_t a3); int8_t vf17(); int8_t vf7(void *a2); struct class_146725b40 * ctor(); struct class_146725b40 * deleting_dtor(uint32_t a2); struct s_140057c80_38 * vf6(struct s_140003fc0_0 *a2); uint64_t vf13(struct class_146699e40 *a2); uint64_t vf14(); uint64_t vf8(struct class_146696f80 *a2); void vf11(struct class_146696f80 *a2, uint64_t a3, struct s_140b9fbe0_2 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146725b40) == 822, "");

struct class_146725b40;


#ifdef __cplusplus
}
#endif
