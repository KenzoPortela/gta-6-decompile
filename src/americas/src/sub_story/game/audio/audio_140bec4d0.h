#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2430.h"
#define s_140bec4d0_0 s_140350650_0
#define s_140bec4d0_32 s_1403507c0_32
#define s_140bec620_1 s_140014250_35
#define s_140e14960_1 s_1400095a0_32

#define FD_SLOTS_class_1466e18d0 FD_SLOTS_class_1466e19e0 \
    fn_t vf3_deleting_dtor;
struct class_1466e18d0_vtbl { FD_SLOTS_class_1466e18d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e18d0_vtbl) == 32, "");
#define FD_FIELDS_class_1466e18d0 FD_FIELDS_class_1466e19e0 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[4]; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;  \
    uint8_t _pad_0x48[4]; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64;  \
    uint32_t f0x58_32; \
    uint32_t f0x5c_32; \
    uint64_t f0x60_64;  \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint64_t f0x70_64;
struct class_1466e18d0 { union { struct class_1466e18d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e18d0 
#ifdef __cplusplus
struct class_1466e18d0 * ctor(void *a2); struct class_1466e18d0 * deleting_dtor(uint32_t a2); void * vf1(void *a2); void vf0(struct s_140e15340_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e18d0) == 120, "");

struct class_1466e1890;
struct class_1466e18d0;
struct class_1466e18f0;
struct s_140350650_0;
struct s_140014250_35;
struct s_1400095a0_32;
struct s_140e14ae0_16;

extern const v256_t g_146184940;

void sub_140bec4d0(struct s_140bec4d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
