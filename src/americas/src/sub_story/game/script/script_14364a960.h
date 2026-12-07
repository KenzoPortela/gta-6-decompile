#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a570.h"

#define FD_SLOTS_class_146483790 FD_SLOTS_class_14647d1d0
struct class_146483790_vtbl { FD_SLOTS_class_146483790 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483790_vtbl) == 40, "");
#define FD_FIELDS_class_146483790 FD_FIELDS_class_14647d1d0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x12[6]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x12[22]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_146483790 { union { struct class_146483790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483790 
#ifdef __cplusplus
struct class_146483790 * deleting_dtor(uint64_t a2); void * vf4(void *a2, struct s_14364a9b0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483790) == 48, "");

struct class_146483790;

extern const uint8_t g_146483790[];

struct class_146483790 *sub_14364a960(void);

#ifdef __cplusplus
}
#endif
