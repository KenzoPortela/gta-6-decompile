#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14224ba20_1 s_140231120_60

#define FD_SLOTS_class_1463164b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463164b0_vtbl { FD_SLOTS_class_1463164b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463164b0_vtbl) == 40, "");
#define FD_FIELDS_class_1463164b0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[6];
struct class_1463164b0 { union { struct class_1463164b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463164b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463164b0) == 24, "");

struct s_140231120_60;

extern const uint8_t g_1463164b0[];

uint64_t class_14619a940__vf8(uint64_t a1, struct s_14224ba20_1 *a2);

#ifdef __cplusplus
}
#endif
