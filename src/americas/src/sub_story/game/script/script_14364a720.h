#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a570.h"

#define FD_SLOTS_class_14647d230 FD_SLOTS_class_14647d1d0
struct class_14647d230_vtbl { FD_SLOTS_class_14647d230 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d230_vtbl) == 40, "");
#define FD_FIELDS_class_14647d230 FD_FIELDS_class_14647d1d0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x12[6]; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x12[6]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_14647d230 { union { struct class_14647d230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d230 
#ifdef __cplusplus
struct class_14647d230 * ctor(); void * vf4(void *a2, struct s_14364a7a0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d230) == 40, "");

struct class_14647d230;

extern const uint8_t g_14647d230[];

struct class_14647d230 *sub_14364a720(void);
void sub_14364a750(uint64_t a1, struct class_14647d230 *a2);

#ifdef __cplusplus
}
#endif
