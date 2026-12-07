#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#define s_140d9e760_32 s_140150db0_32
#define s_140d9e760_33 s_140005a50_0
#define s_140d9e760_34 s_140005a50_0

#define FD_SLOTS_class_1465b8ca0 FD_SLOTS_class_1465c0eb0
struct class_1465b8ca0_vtbl { FD_SLOTS_class_1465b8ca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8ca0_vtbl) == 64, "");
#define FD_FIELDS_class_1465b8ca0 FD_FIELDS_class_1465c0eb0 \
    uint8_t _pad_0x18[8]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[8]; \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64; \
    uint8_t _pad_0x48[168]; \
    uint64_t f0xf0_64;  \
    uint32_t f0xf8_32; \
    uint32_t f0xfc_32; \
    uint64_t f0x100_64; \
    uint8_t _pad_0x108[168]; \
    uint64_t f0x1b0_64; \
    uint64_t f0x1b8_64; \
    uint8_t _pad_0x1c0[80]; \
    uint64_t f0x210_64;  \
    uint64_t f0x218_64;  \
    uint8_t _pad_0x220[16]; \
    uint64_t f0x230_64; \
    uint64_t f0x238_64;  \
    uint32_t f0x240_32; \
    uint32_t f0x244_32; \
    uint64_t f0x248_64; \
    uint8_t _pad_0x250[104]; \
    uint32_t f0x2b8_32; \
    uint32_t f0x2bc_32;
struct class_1465b8ca0 { union { struct class_1465b8ca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8ca0 
#ifdef __cplusplus
struct class_1465b8ca0 * ctor(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6); struct class_1465b8ca0 * deleting_dtor(uint32_t a2); void dtor(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8ca0) == 704, "");
#define s_140d9e760_0 class_1465b8ca0

struct class_1465b8ca0;
struct class_1465bc1d0;

void sub_140d9e760(struct class_1465b8ca0 *a1);

#ifdef __cplusplus
}
#endif
