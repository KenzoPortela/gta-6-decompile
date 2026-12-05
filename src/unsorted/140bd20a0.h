#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bd20a0_32 s_14004d4a0_0
#define s_140bd20a0_34 s_140564150_39
#define s_140bd20a0_36 s_140001550_33
#define s_140bd20a0_37 s_140019090_34

#define FD_SLOTS_class_1464f9470 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1464f9470_vtbl { FD_SLOTS_class_1464f9470 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f9470_vtbl) == 88, "");
#define FD_FIELDS_class_1464f9470 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint8_t f0x14_8; \
            uint8_t f0x15_8; \
            uint8_t _pad_0x16[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1464f9470 { union { struct class_1464f9470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f9470 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f9470) == 24, "");
struct s_140bd20a0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[1468];
    uint32_t f0x5f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd20a0_33) == 1532, "");
struct s_140bd20a0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[148];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd20a0_35) == 200, "");

struct class_1464f9470;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
