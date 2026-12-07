#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141011b00_0 s_1400535c0_34
#define s_141011c50_1 s_140050480_36

#define FD_SLOTS_class_146395200 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146395200_vtbl { FD_SLOTS_class_146395200 } __attribute__((packed));
_Static_assert(sizeof(struct class_146395200_vtbl) == 48, "");
#define FD_FIELDS_class_146395200 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint8_t _pad_0x22[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_146395200 { union { struct class_146395200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146395200 
#ifdef __cplusplus
struct class_146395200 * ctor(); struct class_146395200 * deleting_dtor(uint32_t a2); struct s_1400535c0_34 * vf4(struct s_140050480_36 *a2, uint64_t a3, void *a4); uint64_t vf2(struct s_140050480_36 *a2, uint16_t a3); uint64_t vf3(struct s_140050480_36 *a2, uint32_t a3, uint64_t a4, uint64_t a5); void * sub_141011c50(struct s_140050480_36 *a2, void *a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146395200) == 40, "");

struct class_146395200;
struct s_1400535c0_34;
struct s_140050480_36;


#ifdef __cplusplus
}
#endif
