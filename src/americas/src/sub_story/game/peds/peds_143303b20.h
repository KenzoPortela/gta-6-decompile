#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463f5370 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463f5370_vtbl { FD_SLOTS_class_1463f5370 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f5370_vtbl) == 56, "");
#define FD_FIELDS_class_1463f5370 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1463f5370 { union { struct class_1463f5370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f5370 
#ifdef __cplusplus
int8_t vf3(uint32_t a2); struct class_1463f5370 * deleting_dtor(uint32_t a2); uint64_t vf2(struct s_140040120_33 *a2, struct s_1400262f0_0 *a3); void * vf4(void *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f5370) == 24, "");

struct class_1463f5370;

extern const uint8_t g_1463f5370[];

void sub_143303b20(uint64_t a1, struct class_1463f5370 *a2);

#ifdef __cplusplus
}
#endif
