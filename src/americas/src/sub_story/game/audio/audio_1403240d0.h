#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#define s_1403240d0_32 s_140001550_32
#define s_1403240d0_33 s_140003a10_33
#define s_1403240d0_34 s_140003a10_33
#define s_1403240d0_35 s_140003a10_33

#define FD_SLOTS_class_1465f8d40 FD_SLOTS_class_1465f9120
struct class_1465f8d40_vtbl { FD_SLOTS_class_1465f8d40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f8d40_vtbl) == 240, "");
#define FD_FIELDS_class_1465f8d40 FD_FIELDS_class_1465f9120 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x100[40]; \
            uint32_t f0x128_32; \
            uint8_t _pad_0x12c[24]; \
            uint32_t f0x144_32; \
            uint64_t f0x148_64; \
            uint64_t f0x150_64; \
            uint8_t f0x158_8; \
            uint8_t _pad_0x159[3]; \
            uint64_t f0x15c_64; \
            uint64_t f0x164_64; \
            uint8_t _pad_0x16c[18]; \
            uint64_t f0x17e_64; \
            uint8_t f0x186_8; \
            uint64_t f0x187_64; \
            uint8_t f0x18f_8; \
            uint8_t f0x190_8; \
            uint8_t _pad_0x191[7]; \
            uint32_t f0x198_32; \
            uint32_t f0x19c_32; \
            uint32_t f0x1a0_32; \
            uint32_t f0x1a4_32; \
            uint32_t f0x1a8_32; \
            uint32_t f0x1ac_32; \
            uint64_t f0x1b0_64; \
            uint64_t f0x1b8_64;  \
            uint8_t _pad_0x1c0[64]; \
            uint16_t f0x200_16; \
            uint8_t f0x202_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x100[141]; \
            uint32_t f0x18d_32; \
            uint8_t _pad1_0x191[19]; \
            uint64_t f0x1a4_64; \
        }; \
    };
struct class_1465f8d40 { union { struct class_1465f8d40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f8d40 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4); int32_t vf13(uint32_t a2, uint64_t a3, uint128_t a4); int32_t vf6(void *a2); int8_t vf14(uint32_t a2, void *a3, uint128_t a4); struct class_1465f8d40 * ctor(); struct class_1465f8d40 * deleting_dtor(uint32_t a2); void dtor(); void vf17(uint32_t a2, uint64_t a3, uint128_t a4); void vf22();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f8d40) == 515, "");
struct s_1403240d0_0 {
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[24];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint8_t f0x158_8;
    uint8_t _pad_0x159[52];
    uint32_t f0x18d_32;
    uint8_t _pad_0x191[19];
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[82];
    uint8_t f0x202_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403240d0_0) == 515, "");

struct class_1465f8d40;

void sub_1403240d0(struct class_1465f8d40 *a1, uint32_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
