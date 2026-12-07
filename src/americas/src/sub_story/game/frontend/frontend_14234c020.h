#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#define s_14234c020_33 s_140150ab0_32
#define s_14234c020_34 s_140150ab0_32
#define s_14234c020_35 s_140014c60_34

#define FD_SLOTS_class_1461bd0f0 FD_SLOTS_class_1461a9ca0
struct class_1461bd0f0_vtbl { FD_SLOTS_class_1461bd0f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd0f0_vtbl) == 152, "");
#define FD_FIELDS_class_1461bd0f0 FD_FIELDS_class_1461a9ca0
struct class_1461bd0f0 { union { struct class_1461bd0f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bd0f0 
#ifdef __cplusplus
struct class_1461bd0f0 * ctor(); struct class_1461bd0f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd0f0) == 136, "");
struct s_14234c020_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14234c020_32) == 32, "");
struct s_14234c020_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14234c020_36) == 24, "");

struct class_1461bd0f0;

extern const uint8_t g_1461bd0f0[];
extern const uint8_t g_1461bd188[];
extern const uint8_t g_1461bd198[];
extern const uint8_t g_1461bd1a8[];
extern const uint8_t g_1461bd1b8[];
extern const uint8_t g_1461bd1c8[];

uint64_t sub_14234c020(uint64_t a1, struct class_1461bd0f0 *a2);

#ifdef __cplusplus
}
#endif
