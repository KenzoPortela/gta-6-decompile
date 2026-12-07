#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#define s_141c398e0_0 s_141c398a0_32
#define s_141c398e0_32 s_140001550_32
#define s_141c398e0_33 s_140001440_32
#define s_141c398e0_34 s_14004cb50_0
#define s_141c398e0_35 s_140003a10_33
#define s_141c398e0_36 s_140daaba0_32

#define FD_SLOTS_class_146397b60 FD_SLOTS_class_14671a150
struct class_146397b60_vtbl { FD_SLOTS_class_146397b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146397b60_vtbl) == 128, "");
#define FD_FIELDS_class_146397b60 FD_FIELDS_class_14671a150 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x58_64;  \
            uint8_t f0x60_8; \
            uint8_t f0x61_8; \
            uint8_t f0x62_8; \
            uint8_t _pad_0x63[5]; \
            uint8_t f0x68_8; \
            uint8_t _pad_0x69[7]; \
            uint64_t f0x70_64;  \
            uint16_t f0x78_16; \
            uint16_t f0x7a_16; \
            uint8_t _pad_0x7c[4]; \
            uint8_t f0x80_8; \
            uint8_t _pad_0x81[7]; \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x58[8]; \
            uint16_t f0x60_16; \
            uint8_t _pad1_0x62[22]; \
            uint32_t f0x78_32; \
            uint8_t _pad1_0x7c[22]; \
            uint16_t f0x92_16; \
        }; \
    };
struct class_146397b60 { union { struct class_146397b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146397b60 
#ifdef __cplusplus
struct class_146397b60 * ctor(); struct class_146397b60 * deleting_dtor(uint32_t a2); void dtor(); void vf6(struct s_140307320_34 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146397b60) == 152, "");
struct s_141c398a0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[1];
            uint8_t f0x62_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint16_t f0x60_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c398a0_32) == 99, "");

struct class_146397b60;

void sub_141c398a0(void);
void sub_141c398e0(struct class_146397b60 *a1);

#ifdef __cplusplus
}
#endif
