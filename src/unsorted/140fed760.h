#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fed760_1 s_14002dec0_36
#define s_140fed7d0_1 s_1400095e0_32

#define FD_SLOTS_class_1465ceb40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1465ceb40_vtbl { FD_SLOTS_class_1465ceb40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ceb40_vtbl) == 64, "");
#define FD_FIELDS_class_1465ceb40 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465ceb40 { union { struct class_1465ceb40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ceb40 
#ifdef __cplusplus
struct class_1465ceb40 * ctor(); uint64_t vf7(struct s_14004dc20_0 *a2); void vf1(struct s_14002dec0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ceb40) == 24, "");
struct s_140fed760_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed760_32) == 32, "");
#define s_140fed7d0_0 class_14647c600
#define s_140fed8b0_0 class_14647c600

struct class_1465ceb40;
struct s_14002dec0_36;
#define s_140fed7d0_0 class_14647c600
struct class_14647c600;
struct s_1400095e0_32;
#define s_140fed8b0_0 class_14647c600
struct class_14647c600;

int32_t sub_140fed7d0(struct s_140fed7d0_0 *a1, struct s_140fed7d0_1 *a2);
void sub_140fed8b0(struct s_140fed8b0_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
