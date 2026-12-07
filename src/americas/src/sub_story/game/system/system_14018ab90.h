#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"

#define FD_SLOTS_class_146629d10 FD_SLOTS_class_1461d2350
struct class_146629d10_vtbl { FD_SLOTS_class_146629d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146629d10_vtbl) == 168, "");
#define FD_FIELDS_class_146629d10 FD_FIELDS_class_1461d2350 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x108[8]; \
            union { uint64_t f0x110_64; struct class_146629a40 *f0x110_p; }; \
            uint32_t f0x118_32; \
            uint32_t f0x11c_32; \
            uint64_t f0x120_64;  \
            uint32_t f0x128_32; \
            uint32_t f0x12c_32; \
            uint32_t f0x130_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x108[36]; \
            uint64_t f0x12c_64; \
        }; \
    };
struct class_146629d10 { union { struct class_146629d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146629d10 
#ifdef __cplusplus
int32_t vf17(int32_t a2, int32_t a3); int32_t vf20(uint32_t a2); int8_t vf10(uint32_t a2); int8_t vf11(uint32_t a2); int8_t vf9(uint32_t a2); struct class_146629d10 * ctor(); struct class_146629d10 * deleting_dtor(uint32_t a2); void vf1(struct class_146629a40 *a2); void vf12(struct s_140003730_35 *a2); void vf18(struct s_140194450_2 *a2, uint64_t a3); void vf5(); void vf7(uint32_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146629d10) == 308, "");

struct class_146629d10;

extern uint8_t g_149e2cc54[];
extern uint8_t g_149e2cc58[];


#ifdef __cplusplus
}
#endif
