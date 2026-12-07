#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_1445835e0_32 s_140007210_32

#define FD_SLOTS_class_146632b40 FD_SLOTS_class_146639ac0 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7__purecall; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_146632b40_vtbl { FD_SLOTS_class_146632b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146632b40_vtbl) == 168, "");
#define FD_FIELDS_class_146632b40 FD_FIELDS_class_146639ac0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint64_t f0x14_64; \
        }; \
    };
struct class_146632b40 { union { struct class_146632b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146632b40 
#ifdef __cplusplus
struct class_146632b40 * ctor(struct class_146568df0 *a2, uint32_t a3, uint64_t a4); uint64_t vf12(struct s_144583380_1 *a2); uint64_t vf20(uint64_t a2, uint64_t a3); void * vf5(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146632b40) == 56, "");
struct s_144583380_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144583380_1) == 36, "");

struct class_146632b40;
struct s_144583380_1;

extern const uint8_t g_1466325b0[];
extern const uint8_t g_1466325c0[];
extern const uint8_t g_1466325e0[];
extern const uint8_t g_146632740[];
extern const uint8_t g_1466349f8[];
extern const uint8_t g_146634a40[];
extern const uint8_t g_146634a88[];
extern const uint8_t g_146634ad0[];
extern const uint8_t g_146634af0[];
extern const uint8_t g_146634b38[];

uint64_t sub_1445835e0(uint32_t a1, int32_t a2);

#ifdef __cplusplus
}
#endif
