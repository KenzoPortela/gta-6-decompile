#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdf980.h"
#define s_140100770_0 s_1400016d0_33
#define s_140100770_36 s_1400b3550_1
#define s_140100770_33 s_140049890_33
#define s_140100770_34 s_140049890_34
#define s_140100770_37 s_14003aff0_32

#define FD_SLOTS_class_146393b60 FD_SLOTS_class_146394970 \
    fn_t vf8;
struct class_146393b60_vtbl { FD_SLOTS_class_146393b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146393b60_vtbl) == 72, "");
#define FD_FIELDS_class_146393b60 FD_FIELDS_class_146394970 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[8]; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64; \
            uint64_t f0x50_64; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[8]; \
            uint32_t f0x64_32; \
            uint8_t f0x68_8; \
            uint8_t _pad_0x69[15]; \
            uint64_t f0x78_64; \
            uint8_t _pad_0x80[88]; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[4]; \
            uint64_t f0xe0_64; \
            uint8_t _pad_0xe8[72]; \
            uint64_t f0x130_64;  \
            uint64_t f0x138_64;  \
            uint8_t _pad_0x140[8]; \
            uint32_t f0x148_32; \
            uint8_t _pad_0x14c[4]; \
            uint64_t f0x150_64;  \
            uint64_t f0x158_64;  \
            uint8_t _pad_0x160[16]; \
            uint64_t f0x170_64; \
            uint32_t f0x178_32; \
            uint8_t _pad_0x17c[4]; \
            uint64_t f0x180_64;  \
            uint8_t _pad_0x188[16]; \
            uint64_t f0x198_64;  \
            uint8_t _pad_0x1a0[588]; \
            uint32_t f0x3ec_32; \
            uint64_t f0x3f0_64;  \
            uint8_t _pad_0x3f8[16]; \
            uint64_t f0x408_64; \
            uint64_t f0x410_64; \
            uint8_t _pad_0x418[184]; \
            uint8_t f0x4d0_8; \
            uint8_t _pad_0x4d1[15]; \
            uint64_t f0x4e0_64;  \
            uint8_t _pad_0x4e8[8]; \
            uint32_t f0x4f0_32; \
            uint32_t f0x4f4_32; \
            uint64_t f0x4f8_64;  \
            uint32_t f0x500_32; \
            uint8_t _pad_0x504[4]; \
            uint64_t f0x508_64;  \
            union { uint64_t f0x510_64; struct class_146396e20 *f0x510_p; }; \
            union { uint64_t f0x518_64; struct class_146396ed0 *f0x518_p; }; \
            uint64_t f0x520_64;  \
            union { uint64_t f0x528_64; struct class_146397030 *f0x528_p; }; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[8]; \
            uint64_t f0x18_64; \
            uint8_t _pad1_0x20[196]; \
            uint32_t f0xe4_32; \
        }; \
    };
struct class_146393b60 { union { struct class_146393b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146393b60 
#ifdef __cplusplus
struct class_146393b60 * ctor(void *a2); struct class_146393b60 * vf0(uint32_t a2); uint64_t vf2(struct s_140755030_1 *a2); uint64_t vf3(struct s_140755030_1 *a2); uint64_t vf4(struct s_140755030_1 *a2); uint64_t vf6(struct s_140096f50_44 *a2); uint64_t vf7(struct s_140c00cc0_1 *a2); void * vf8(void *a2, uint32_t a3); void ctor_2(); void vf5(uint32_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146393b60) == 1328, "");
struct s_140100770_35 {
    uint8_t _pad_0x0[5256];
    uint64_t f0x1488_64;
    uint16_t f0x1490_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140100770_35) == 5266, "");
#define s_140100770_32 class_146393b60

struct s_1400016d0_33;

extern uint64_t g_14a922f80;

int32_t sub_140100770(struct s_140100770_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
