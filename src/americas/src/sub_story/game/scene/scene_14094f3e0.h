#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14013ca70.h"
#define s_1450bc1b0_1 s_1400016d0_33

#define FD_SLOTS_class_146661690 FD_SLOTS_class_146370ba0
struct class_146661690_vtbl { FD_SLOTS_class_146661690 } __attribute__((packed));
_Static_assert(sizeof(struct class_146661690_vtbl) == 176, "");
#define FD_FIELDS_class_146661690 FD_FIELDS_class_146370ba0 \
    uint8_t _pad_0xa8[40]; \
    uint16_t f0xd0_16; \
    uint8_t _pad_0xd2[6]; \
    uint64_t f0xd8_64;  \
    uint64_t f0xe0_64; \
    uint64_t f0xe8_64; \
    uint32_t f0xf0_32; \
    uint32_t f0xf4_32; \
    uint32_t f0xf8_32; \
    uint8_t _pad_0xfc[4]; \
    uint8_t f0x100_8; \
    uint8_t _pad_0x101[3]; \
    uint32_t f0x104_32;
struct class_146661690 { union { struct class_146661690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146661690 
#ifdef __cplusplus
int8_t vf10(uint64_t a2); int8_t vf7(); int8_t vf8(); struct class_146661690 * deleting_dtor(uint32_t a2); uint64_t vf17(struct s_1400016d0_33 *a2); void * vf5(void *a2); void * vf6(void *a2); void vf12(); void vf13(struct s_1400016d0_33 *a2); void vf14(uint8_t a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146661690) == 264, "");

struct class_146661690;
struct s_1400016d0_33;


#ifdef __cplusplus
}
#endif
