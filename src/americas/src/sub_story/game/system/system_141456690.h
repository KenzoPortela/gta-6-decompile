#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#define s_141456690_0 s_140145b90_0

#define FD_SLOTS_class_14651c7c0 FD_SLOTS_class_14668a2f0
struct class_14651c7c0_vtbl { FD_SLOTS_class_14651c7c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651c7c0_vtbl) == 32, "");
#define FD_FIELDS_class_14651c7c0 FD_FIELDS_class_14668a2f0 \
    uint8_t _pad_0x3c[4]; \
    uint64_t f0x40_64; \
    uint8_t _pad_0x48[8]; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[4]; \
    uint64_t f0x5c_64; \
    uint8_t _pad_0x64[36]; \
    uint32_t f0x88_32;
struct class_14651c7c0 { union { struct class_14651c7c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651c7c0 
#ifdef __cplusplus
struct class_14651c7c0 * ctor(); struct class_14651c7c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651c7c0) == 140, "");
#define s_141456940_0 class_14668a2f0
#define s_141456950_0 class_14668a2f0

struct class_14651c7c0;
struct class_14668a2f0;
struct s_140145b90_0;
#define s_141456940_0 class_14668a2f0
struct class_14668a2f0;

extern const uint8_t g_14651c7c0[];

void sub_141456690(struct s_141456690_0 *a1, uint32_t a2, uint32_t a3);
void sub_141456940(struct s_141456940_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
