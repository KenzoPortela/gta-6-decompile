#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_140062bf0_32 s_140052c00_37

#define FD_SLOTS_class_1463b6720 FD_SLOTS_class_146187b70
struct class_1463b6720_vtbl { FD_SLOTS_class_1463b6720 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6720_vtbl) == 16, "");
#define FD_SLOTS_class_14668b1a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14668b1a0_vtbl { FD_SLOTS_class_14668b1a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668b1a0_vtbl) == 24, "");
#define FD_FIELDS_class_1463b6720 FD_FIELDS_class_146187b70
struct class_1463b6720 { union { struct class_1463b6720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b6720 
#ifdef __cplusplus
struct class_1463b6720 * ctor(); struct class_1463b6720 * ctor(uint64_t x1); struct class_1463b6720 * ctor(uint64_t x1, uint64_t x2); struct class_1463b6720 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6720) == 4232, "");
#define FD_FIELDS_class_14668b1a0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t _pad_0x10[40]; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[20]; \
            uint64_t f0x50_64; \
            uint8_t _pad_0x58[8]; \
            uint64_t f0x60_64; \
            uint8_t _pad_0x68[40]; \
            uint64_t f0x90_64;  \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64; \
            uint8_t _pad_0xa8[24]; \
            uint32_t f0xc0_32; \
            uint8_t f0xc4_8; \
            uint8_t f0xc5_8; \
            uint8_t f0xc6_8; \
            uint8_t _pad_0xc7[1]; \
            uint16_t f0xc8_16; \
            uint16_t f0xca_16; \
            uint8_t _pad_0xcc[4]; \
            uint16_t f0xd0_16; \
            uint8_t f0xd2_8; \
            uint8_t f0xd3_8; \
            uint8_t _pad_0xd4[1]; \
            uint8_t f0xd5_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[192]; \
            uint64_t f0xc8_64; \
        }; \
    };
struct class_14668b1a0 { union { struct class_14668b1a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668b1a0 
#ifdef __cplusplus
int32_t vf1(uint128_t a2, void *a3, void *a4); struct class_14668b1a0 * ctor(); struct class_14668b1a0 * deleting_dtor(uint32_t a2); uint64_t vf2(uint128_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668b1a0) == 214, "");
#define s_140062bf0_0 class_14633b850
#define s_140062cc0_0 class_14633b850
#define s_140062cc0_32 class_1463b6720
#define s_140062cc0_33 class_1463b6720
#define s_140062cc0_34 class_1463b6720

struct class_14633b850;
struct class_14668b1a0;

extern const uint8_t g_14668b1a0[];
extern uint8_t g_147c17978[];

void sub_140062bf0(struct class_14633b850 *a1);
void sub_140062cc0(struct class_14633b850 *a1);

#ifdef __cplusplus
}
#endif
