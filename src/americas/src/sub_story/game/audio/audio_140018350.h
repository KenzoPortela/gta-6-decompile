#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac8f10.h"

#define FD_SLOTS_class_1461d7230 FD_SLOTS_class_1465f4590
struct class_1461d7230_vtbl { FD_SLOTS_class_1461d7230 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d7230_vtbl) == 16, "");
#define FD_SLOTS_class_1465f9580 FD_SLOTS_class_1465f9120
struct class_1465f9580_vtbl { FD_SLOTS_class_1465f9580 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f9580_vtbl) == 240, "");
#define FD_FIELDS_class_1461d7230 FD_FIELDS_class_1465f4590 \
    uint8_t _pad_0x54[4];
struct class_1461d7230 { union { struct class_1461d7230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d7230 
#ifdef __cplusplus
struct class_1461d7230 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d7230) == 88, "");
#define FD_FIELDS_class_1465f9580 FD_FIELDS_class_1465f9120 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x100_64;  \
            uint8_t _pad_0x108[96]; \
            uint32_t f0x168_32; \
            uint8_t _pad_0x16c[4]; \
            union { uint64_t f0x170_64; double f0x170_f64; }; \
            uint64_t f0x178_64; \
            uint32_t f0x180_32; \
            uint32_t f0x184_32; \
            uint32_t f0x188_32; \
            uint32_t f0x18c_32; \
            uint16_t f0x190_16; \
            uint8_t _pad_0x192[6]; \
            uint64_t f0x198_64; \
            uint8_t _pad_0x1a0[16]; \
            uint64_t f0x1b0_64; \
            uint8_t f0x1b8_8; \
            uint8_t f0x1b9_8; \
            uint8_t _pad_0x1ba[6]; \
            uint32_t f0x1c0_32; \
            uint16_t f0x1c4_16; \
            uint8_t f0x1c6_8; \
            uint8_t f0x1c7_8; \
            uint8_t f0x1c8_8; \
            uint8_t f0x1c9_8; \
            uint8_t f0x1ca_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x100[156]; \
            uint32_t f0x19c_32; \
            uint8_t _pad1_0x1a0[24]; \
            uint16_t f0x1b8_16; \
            uint8_t _pad1_0x1ba[6]; \
            uint64_t f0x1c0_64; \
        }; \
    };
struct class_1465f9580 { union { struct class_1465f9580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f9580 
#ifdef __cplusplus
__regs_t vf16(uint64_t a2, uint8_t a3); float vf1(); int32_t vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_1443d3210_3 *a4); int32_t vf14(uint32_t a2, struct s_140017050_2 *a3); int32_t vf17(uint32_t a2, uint64_t a3, uint128_t a4); int32_t vf6(void *a2); int8_t vf19(); struct class_1465f9580 * ctor(); struct class_1465f9580 * deleting_dtor(uint32_t a2); void dtor(); void vf13(uint32_t a2, struct s_140017050_2 *a3); void vf15(); void vf29(uint32_t a2, uint128_t a3, struct s_140005a50_0 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f9580) == 459, "");
struct s_140018380_32 {
    uint8_t _pad_0x0[180];
    uint16_t f0xb4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140018380_32) == 182, "");

struct class_1465f9580;

extern const uint8_t g_1465f9580[];


#ifdef __cplusplus
}
#endif
