#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461bd1e0 FD_SLOTS_class_1461a9ca0
struct class_1461bd1e0_vtbl { FD_SLOTS_class_1461bd1e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd1e0_vtbl) == 152, "");
#define FD_FIELDS_class_1461bd1e0 FD_FIELDS_class_1461a9ca0 \
    uint8_t _pad_0x88[32]; \
    uint64_t f0xa8_64;  \
    uint64_t f0xb0_64;  \
    uint64_t f0xb8_64;  \
    uint64_t f0xc0_64;  \
    uint8_t _pad_0xc8[232]; \
    uint64_t f0x1b0_64;  \
    uint8_t _pad_0x1b8[8]; \
    uint64_t f0x1c0_64; \
    uint8_t _pad_0x1c8[8];
struct class_1461bd1e0 { union { struct class_1461bd1e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bd1e0 
#ifdef __cplusplus
struct class_1461bd1e0 * ctor(); struct class_1461bd1e0 * deleting_dtor(uint32_t a2); uint64_t vf14(); void vf15(); void vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd1e0) == 464, "");

struct class_1461bd1e0;

extern const uint8_t g_1461bd1e0[];
extern const uint8_t g_1461bd278[];
extern const uint8_t g_1461bd288[];
extern const uint8_t g_1461bd298[];
extern const uint8_t g_1461bd2a8[];
extern const uint8_t g_1461bd2b8[];

struct class_1461bd1e0 *sub_1419f86d0(void);

#ifdef __cplusplus
}
#endif
