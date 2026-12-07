#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461cbea0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461cbea0_vtbl { FD_SLOTS_class_1461cbea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cbea0_vtbl) == 48, "");
#define FD_FIELDS_class_1461cbea0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t _pad_0x12[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint16_t f0x10_16; \
        }; \
    };
struct class_1461cbea0 { union { struct class_1461cbea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cbea0 
#ifdef __cplusplus
uint64_t vf2(void *a2, void *a3, struct s_14127ac00_0 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cbea0) == 24, "");

struct class_1461cbea0;

extern const uint8_t g_1461cbea0[];

struct class_1461cbea0 *sub_14238ee20(void);
void sub_14238ee50(uint64_t a1, struct class_1461cbea0 *a2);

#ifdef __cplusplus
}
#endif
