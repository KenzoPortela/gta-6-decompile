#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"

#define FD_SLOTS_class_14636c920 FD_SLOTS_class_14636b4e0
struct class_14636c920_vtbl { FD_SLOTS_class_14636c920 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636c920_vtbl) == 576, "");
#define FD_FIELDS_class_14636c920 FD_FIELDS_class_14636b4e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[4]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_14636c920 { union { struct class_14636c920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636c920 
#ifdef __cplusplus
struct class_14636c920 * ctor(void *a2); struct class_14636c920 * vf4(); struct class_146371220 * vf54(); struct s_1401a1ca0_37 * vf5(struct s_1401a1ca0_37 *a2); struct s_14025cfe0_0 * vf63(struct s_14025cfe0_0 *a2, void *a3, struct s_1414f31a0_36 *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint64_t a11); uint64_t vf8(struct s_1401013c0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636c920) == 48, "");

struct class_14636c920;
struct class_1466e55e0;


#ifdef __cplusplus
}
#endif
