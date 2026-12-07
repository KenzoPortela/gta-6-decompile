#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14154c8e0_32 s_140001550_32
#define s_14154c8e0_33 s_140003a10_33
#define s_14154c8e0_34 s_140003fc0_33

#define FD_SLOTS_class_1463f31a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463f31a0_vtbl { FD_SLOTS_class_1463f31a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f31a0_vtbl) == 32, "");
#define FD_FIELDS_class_1463f31a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[3]; \
            uint8_t f0xb_8; \
        }; \
    };
struct class_1463f31a0 { union { struct class_1463f31a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f31a0 
#ifdef __cplusplus
struct class_1463f31a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f31a0) == 16, "");
struct s_14154c890_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154c890_0) == 34, "");
struct s_14154c8e0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154c8e0_0) == 24, "");

struct s_14154c890_0;
struct s_14154c8e0_0;

extern const uint8_t g_1463f31a0[];

void sub_14154c890(struct s_14154c890_0 *a1);
void sub_14154c8e0(struct s_14154c8e0_0 *a1);

#ifdef __cplusplus
}
#endif
