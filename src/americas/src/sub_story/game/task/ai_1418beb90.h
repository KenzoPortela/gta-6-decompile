#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418beb90_32 s_140051d40_34
#define s_1418bed40_0 s_1418beb90_33
#define s_1418bed40_32 s_140002320_36

#define FD_SLOTS_class_1464ecd70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ecd70_vtbl { FD_SLOTS_class_1464ecd70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ecd70_vtbl) == 24, "");
#define FD_FIELDS_class_1464ecd70 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1464ecd70 { union { struct class_1464ecd70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ecd70 
#ifdef __cplusplus
int32_t vf1(struct s_14004dc20_0 *a2, void *a3); struct class_1464ecd70 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ecd70) == 24, "");
struct s_1418beb90_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[144];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418beb90_33) == 152, "");

struct class_1464ecd70;
struct s_14004dc20_0;
struct s_1418beb90_33;

void *sub_1418bed40(struct s_1418bed40_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
