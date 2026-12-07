#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_140298e70.h"

#define FD_SLOTS_class_146560330 FD_SLOTS_class_14667a9f0
struct class_146560330_vtbl { FD_SLOTS_class_146560330 } __attribute__((packed));
_Static_assert(sizeof(struct class_146560330_vtbl) == 104, "");
#define FD_FIELDS_class_146560330 FD_FIELDS_class_14667a9f0 \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64; \
    union { uint32_t f0x50_32; float f0x50_f32; };
struct class_146560330 { union { struct class_146560330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146560330 
#ifdef __cplusplus
struct class_146560330 * ctor(uint64_t a2); struct class_146560330 * vf0(uint32_t a2); void vf2(struct s_140034e90_1 *a2, uint64_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146560330) == 84, "");
struct s_1400c7c00_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[24];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[48];
            uint64_t f0x68_64;
            uint8_t _pad_0x70[8];
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[8];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint32_t f0x90_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c7c00_0) == 148, "");
#define s_1400c7c00_32 class_146560330

struct s_1400c7c00_0;

uint64_t sub_1400c7c00(struct s_1400c7c00_0 *a1);

#ifdef __cplusplus
}
#endif
