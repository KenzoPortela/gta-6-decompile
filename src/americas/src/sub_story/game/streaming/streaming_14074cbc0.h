#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14074cbc0_32 s_140001440_32
#define s_14074cc80_1 s_140082570_33
#define s_14074cc80_2 s_140007b80_0

#define FD_SLOTS_class_1466442a0 \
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
struct class_1466442a0_vtbl { FD_SLOTS_class_1466442a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466442a0_vtbl) == 88, "");
#define FD_FIELDS_class_1466442a0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1466442a0 { union { struct class_1466442a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466442a0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_1466442a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466442a0) == 24, "");

struct class_1466442a0;
struct s_14004dc20_0;
struct s_140082570_33;
struct s_140007b80_0;

int8_t sub_14074cc00(uint32_t a1, uint32_t a2);
void sub_14074cc80(uint32_t a1, struct s_14074cc80_1 *a2, struct s_14074cc80_2 *a3);

#ifdef __cplusplus
}
#endif
