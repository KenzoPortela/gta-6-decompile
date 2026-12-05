#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140152d80_32 s_140077fc0_33

#define FD_SLOTS_class_14659d280 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659d280_vtbl { FD_SLOTS_class_14659d280 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d280_vtbl) == 32, "");
#define FD_FIELDS_class_14659d280 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_14659d280 { union { struct class_14659d280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d280 
#ifdef __cplusplus
struct class_14659d280 * vf0(uint32_t a2); void ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d280) == 20, "");
#define s_140152d80_0 class_14659d280
#define s_140152d80_33 class_146628a10

#define s_140152d80_0 class_14659d280
struct class_14659d280;

void sub_140152d80(struct s_140152d80_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
