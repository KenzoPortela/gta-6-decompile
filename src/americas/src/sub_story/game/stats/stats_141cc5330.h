#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cc56b0_0 s_14004d4a0_0
#define s_141cc5330_32 s_1413956b0_37
#define s_1401ff310_0 s_14004d4a0_0

#define FD_SLOTS_class_1465fe7c0 \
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
struct class_1465fe7c0_vtbl { FD_SLOTS_class_1465fe7c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fe7c0_vtbl) == 88, "");
#define FD_FIELDS_class_1465fe7c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1465fe7c0 { union { struct class_1465fe7c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fe7c0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_1465fe7c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fe7c0) == 40, "");

struct class_1465fe7c0;
struct s_14004dc20_0;
struct s_14004d4a0_0;
struct s_14004d4a0_0;

int32_t sub_141cc56b0(struct s_141cc56b0_0 *a1, uint64_t a2);
int32_t sub_141cc58b0(struct s_1401ff310_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
