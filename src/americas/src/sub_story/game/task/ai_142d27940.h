#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"

#define FD_SLOTS_class_14636cb60 FD_SLOTS_class_14636b4e0
struct class_14636cb60_vtbl { FD_SLOTS_class_14636cb60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636cb60_vtbl) == 576, "");
#define FD_FIELDS_class_14636cb60 FD_FIELDS_class_14636b4e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[12]; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[20]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[28]; \
            uint64_t f0x38_64; \
        }; \
    };
struct class_14636cb60 { union { struct class_14636cb60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636cb60 
#ifdef __cplusplus
struct class_14636cb60 * ctor(void *a2); struct class_14636cb60 * deleting_dtor(uint32_t a2); struct class_14636cb60 * vf4(); struct class_146371240 * vf54(); struct s_14025cfe0_0 * vf63(struct s_14025cfe0_0 *a2, void *a3, struct s_1414f31a0_36 *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint64_t a11); struct s_1416fc720_0 * vf65(struct s_1416fc720_0 *a2); uint64_t vf64(); uint64_t vf7(); uint64_t vf8(struct s_1400ff690_0 *a2); void * vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636cb60) == 80, "");

struct class_14636cb60;
struct class_1466e5610;


#ifdef __cplusplus
}
#endif
