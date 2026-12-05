#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146629ec0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146629ec0_vtbl { FD_SLOTS_class_146629ec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146629ec0_vtbl) == 32, "");
#define FD_FIELDS_class_146629ec0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64; \
            uint8_t _pad_0x18[24]; \
            uint32_t f0x30_32; \
            uint64_t f0x34_64; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64;  \
            uint8_t _pad_0x48[8]; \
            uint64_t f0x50_64;  \
            uint8_t _pad_0x58[24]; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint8_t _pad_0x78[1096]; \
            uint64_t f0x4c0_64; \
            uint64_t f0x4c8_64; \
            uint64_t f0x4d0_64; \
            uint8_t _pad_0x4d8[392]; \
            uint32_t f0x660_32; \
            uint8_t _pad_0x664[4]; \
            uint64_t f0x668_64;  \
            uint32_t f0x670_32; \
            uint32_t f0x674_32; \
            uint64_t f0x678_64;  \
            uint8_t _pad_0x680[48]; \
            uint64_t f0x6b0_64; \
            uint8_t _pad_0x6b8[512]; \
            uint32_t f0x8b8_32; \
            uint8_t _pad_0x8bc[4]; \
            uint64_t f0x8c0_64;  \
            uint8_t _pad_0x8c8[8]; \
            uint64_t f0x8d0_64; \
            uint32_t f0x8d8_32; \
            uint16_t f0x8dc_16; \
            uint16_t f0x8de_16; \
            uint32_t f0x8e0_32; \
            uint8_t f0x8e4_8; \
            uint8_t _pad_0x8e5[3]; \
            uint32_t f0x8e8_32; \
            uint8_t _pad_0x8ec[32]; \
            uint32_t f0x90c_32; \
            uint32_t f0x910_32; \
            uint8_t f0x914_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[48]; \
            uint32_t f0x38_32; \
            uint8_t _pad1_0x3c[52]; \
            uint64_t f0x70_64; \
            uint8_t _pad1_0x78[2144]; \
            uint64_t f0x8d8_64; \
        }; \
    };
struct class_146629ec0 { union { struct class_146629ec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146629ec0 
#ifdef __cplusplus
struct class_146629ec0 * ctor(); struct class_146629ec0 * deleting_dtor(uint32_t a2); void sub_140f25530(); void sub_140f25880(); void vf2(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146629ec0) == 2325, "");
#define s_14037ef50_0 class_146629ec0

#define s_14037ef50_0 class_146629ec0
struct class_146629ec0;

extern uint8_t g_149e26518[];
extern uint64_t g_149e265a0;
extern uint8_t g_149e265b8[];
extern uint64_t g_149e26640;
extern uint8_t g_149e26658[];
extern uint64_t g_149e266e0;
extern uint8_t g_149e266f8[];
extern uint64_t g_149e26780;
extern uint8_t g_149e26798[];
extern uint64_t g_149e26820;
extern uint8_t g_149e26838[];
extern uint64_t g_149e268c0;
extern uint8_t g_149e268d8[];
extern uint64_t g_149e26960;
extern uint8_t g_149e26978[];
extern uint64_t g_149e26a00;
extern uint8_t g_149e26a58[];
extern uint32_t g_149e2cfc0;
extern uint64_t g_149e2cfd0;

void sub_14037ef50(struct s_14037ef50_0 *a1);

#ifdef __cplusplus
}
#endif
