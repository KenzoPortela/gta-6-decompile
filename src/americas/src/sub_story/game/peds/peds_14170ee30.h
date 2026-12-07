#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#define s_14170ee30_36 s_1401936f0_33
#define s_14170ee30_33 s_140096f50_37
#define s_14170ee30_34 s_1400095e0_35
#define s_14170ee30_35 s_1400095e0_35
#define s_14170ee30_37 s_140003340_34
#define s_14170ee30_38 s_140003340_34
#define s_14170ee30_39 s_140086830_45
#define s_14170ee30_40 s_140086830_45

#define FD_SLOTS_class_146698410 FD_SLOTS_class_146695010
struct class_146698410_vtbl { FD_SLOTS_class_146698410 } __attribute__((packed));
_Static_assert(sizeof(struct class_146698410_vtbl) == 144, "");
#define FD_FIELDS_class_146698410 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[24]; \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[4]; \
            uint64_t f0x98_64; \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[12]; \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[4]; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint32_t f0xc8_32; \
            uint8_t _pad_0xcc[36]; \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            uint8_t f0xf8_8; \
            uint8_t _pad_0xf9[3]; \
            uint32_t f0xfc_32; \
            uint32_t f0x100_32; \
            uint8_t _pad_0x104[4]; \
            uint8_t f0x108_8; \
            uint8_t _pad_0x109[3]; \
            uint32_t f0x10c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[34]; \
            uint16_t f0x92_16; \
            uint8_t _pad1_0x94[14]; \
            uint16_t f0xa2_16; \
            uint8_t _pad1_0xa4[76]; \
            uint64_t f0xf0_64; \
            uint32_t f0xf8_32; \
            uint8_t _pad1_0xfc[4]; \
            uint64_t f0x100_64; \
        }; \
    };
struct class_146698410 { union { struct class_146698410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146698410 
#ifdef __cplusplus
int32_t vf1(); struct class_1465e2a40 * vf3(); struct class_146698410 * deleting_dtor(uint32_t a2); uint64_t vf9(struct s_14170ee30_1 *a2); void dtor(); void vf10(); void vf17(uint32_t a2, struct s_1448fab10_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146698410) == 272, "");
struct s_14170ee30_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[15];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ee30_1) == 72, "");
struct s_14170ee30_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ee30_32) == 64, "");

struct class_146698410;
struct s_14170ee30_1;


#ifdef __cplusplus
}
#endif
