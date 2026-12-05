#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c01ad0_32 s_140001440_32
#define s_140c01b70_32 s_1400df830_33

#define FD_SLOTS_class_1464ecf30 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ecf30_vtbl { FD_SLOTS_class_1464ecf30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ecf30_vtbl) == 24, "");
#define FD_FIELDS_class_1464ecf30 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[8]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1464ecf30 { union { struct class_1464ecf30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ecf30 
#ifdef __cplusplus
int8_t vf1(struct s_14004dc20_0 *a2, void *a3); struct class_1464ecf30 * ctor(); struct class_1464ecf30 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ecf30) == 40, "");
struct s_140c01b70_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[1460];
    uint32_t f0x614_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c01b70_0) == 1560, "");

struct class_1464ecf30;
struct s_14004dc20_0;
struct s_140c01b70_0;

uint64_t sub_140c01b70(struct s_140c01b70_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
