#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#define s_1400720b0_33 s_140001550_33
#define s_1400720b0_34 s_140001550_33
#define s_1400720b0_35 s_140001550_33
#define s_1400720b0_39 s_1400095e0_32

#define FD_SLOTS_class_14652bdf0 FD_SLOTS_class_14652bd80 \
    fn_t vf13;
struct class_14652bdf0_vtbl { FD_SLOTS_class_14652bdf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652bdf0_vtbl) == 112, "");
#define FD_FIELDS_class_14652bdf0 FD_FIELDS_class_14652bd80
struct class_14652bdf0 { union { struct class_14652bdf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652bdf0 
#ifdef __cplusplus
int32_t sub_141216790(uint32_t a2, uint32_t a3, struct s_1400720b0_36 *a4, uint32_t a5, uint32_t a6); struct class_14652bdf0 * ctor(uint64_t a2, uint64_t a3); void vf8(struct s_1400720b0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652bdf0) == 84, "");
struct s_1400720b0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[56];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400720b0_1) == 80, "");
struct s_1400720b0_32 {
    uint8_t _pad_0x0[121];
    uint8_t f0x79_8;
    uint8_t _pad_0x7a[26];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400720b0_32) == 152, "");
struct s_1400720b0_36 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[40];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[32];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[8];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint64_t f0xa0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400720b0_36) == 168, "");
struct s_1400720b0_37 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400720b0_37) == 80, "");
struct s_1400720b0_38 {
    uint8_t _pad_0x0[121];
    uint8_t f0x79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400720b0_38) == 122, "");

struct class_14652bdf0;
struct s_1400720b0_1;


#ifdef __cplusplus
}
#endif
