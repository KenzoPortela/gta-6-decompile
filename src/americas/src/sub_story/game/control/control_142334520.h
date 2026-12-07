#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461b8f10 FD_SLOTS_class_1461a9ca0
struct class_1461b8f10_vtbl { FD_SLOTS_class_1461b8f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b8f10_vtbl) == 152, "");
#define FD_SLOTS_class_1461b90d8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461b90d8_vtbl { FD_SLOTS_class_1461b90d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b90d8_vtbl) == 16, "");
#define FD_FIELDS_class_1461b8f10 FD_FIELDS_class_1461a9ca0
struct class_1461b8f10 { union { struct class_1461b8f10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b8f10 
#ifdef __cplusplus
struct class_1461b8f10 * ctor(); struct class_1461b8f10 * deleting_dtor(uint32_t a2); uint64_t vf13(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b8f10) == 136, "");
#define FD_FIELDS_class_1461b90d8 \
    uint8_t _pad_0x8[40]; \
    uint16_t f0x30_16; \
    uint8_t _pad_0x32[6]; \
    uint64_t f0x38_64;
struct class_1461b90d8 { union { struct class_1461b90d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b90d8 
#ifdef __cplusplus
struct class_1461b8f10 * ctor(uint32_t a2); struct class_1461b8f10 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b90d8) == 64, "");

struct class_1461b8f10;
struct class_1461b9000;
struct class_1461b90d8;

extern const uint8_t g_1461b8f10[];
extern const uint8_t g_1461b8fa8[];
extern const uint8_t g_1461b8fb8[];
extern const uint8_t g_1461b8fc8[];
extern const uint8_t g_1461b8fd8[];
extern const uint8_t g_1461b8fe8[];
extern const uint8_t g_1461b9000[];
extern const uint8_t g_1461b9098[];
extern const uint8_t g_1461b90a8[];
extern const uint8_t g_1461b90b8[];
extern const uint8_t g_1461b90c8[];
extern const uint8_t g_1461b90d8[];


#ifdef __cplusplus
}
#endif
