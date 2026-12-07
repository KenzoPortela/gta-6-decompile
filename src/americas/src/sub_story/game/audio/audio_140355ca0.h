#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#define s_140355ca0_3 s_140203450_3
#define s_140355ca0_32 s_140001550_32
#define s_140355ca0_34 s_140003a10_33
#define s_140355ca0_35 s_140003a10_33
#define s_140355ca0_36 s_140191490_34
#define s_140355ca0_37 s_140003a10_33
#define s_140355ca0_38 s_140003a10_33
#define s_140355ca0_39 s_140110880_37
#define s_140355ca0_40 s_140003a10_33
#define s_140355ca0_41 s_140003a10_33
#define s_140355ca0_42 s_140003a10_33
#define s_140355ca0_43 s_140110880_37
#define s_140355ca0_44 s_140003a10_33
#define s_140355ca0_45 s_140003a10_33
#define s_140355ca0_47 s_140355ca0_46

#define FD_SLOTS_class_1465f9010 FD_SLOTS_class_1465f9120
struct class_1465f9010_vtbl { FD_SLOTS_class_1465f9010 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f9010_vtbl) == 240, "");
#define FD_FIELDS_class_1465f9010 FD_FIELDS_class_1465f9120 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint64_t f0x108_64;  \
            union { uint64_t f0x110_64; double f0x110_f64; }; \
            uint16_t f0x118_16; \
            uint16_t f0x11a_16; \
            uint32_t f0x11c_32; \
            uint32_t f0x120_32; \
            uint32_t f0x124_32; \
            uint32_t f0x128_32; \
            uint16_t f0x12c_16; \
            uint16_t f0x12e_16; \
            uint32_t f0x130_32; \
            uint16_t f0x134_16; \
            uint8_t f0x136_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x100_64; \
            uint8_t _pad1_0x108[16]; \
            uint32_t f0x118_32; \
            uint8_t _pad1_0x11c[4]; \
            uint64_t f0x120_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x100[24]; \
            uint64_t f0x118_64; \
        }; \
    };
struct class_1465f9010 { union { struct class_1465f9010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f9010 
#ifdef __cplusplus
float vf1(); int32_t vf16(struct s_1443cba10_1 *a2, uint64_t a3); int8_t vf14(uint32_t a2, void *a3); int8_t vf5(); struct class_1465f9010 * ctor(); uint64_t vf13(uint32_t a2, void *a3); void dtor(); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f9010) == 311, "");
struct s_140355ca0_33 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140355ca0_33) == 11, "");
struct s_140355ca0_46 {
    uint8_t _pad_0x0[188];
    uint8_t f0xbc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140355ca0_46) == 189, "");
struct s_140355ca0_48 {
    uint8_t _pad_0x0[254];
    uint8_t f0xfe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140355ca0_48) == 255, "");

struct class_1465f9010;
struct s_140140740_2;
struct s_140203450_3;

extern uint8_t g_149ce0ea0;

int32_t class_1465f9010__vf11(struct class_1465f9010 *self, uint64_t a2, struct s_140140740_2 *a3, struct s_140355ca0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
