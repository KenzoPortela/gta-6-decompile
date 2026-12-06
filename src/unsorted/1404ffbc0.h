#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404ffbc0_0 s_14004cb50_0
#define s_1404ffc10_16 s_1401004e0_35

#define FD_SLOTS_class_1465613d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465613d0_vtbl { FD_SLOTS_class_1465613d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465613d0_vtbl) == 32, "");
#define FD_FIELDS_class_1465613d0 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[3]; \
    uint8_t f0x14_8;
struct class_1465613d0 { union { struct class_1465613d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465613d0 
#ifdef __cplusplus
struct class_1465613d0 * vf0(uint32_t a2); struct s_1401004e0_35 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465613d0) == 21, "");
#define s_1404ffbc0_2 class_1465613d0

struct class_1465613d0;
struct s_14004cb50_0;
#define s_1404ffbc0_2 class_1465613d0
struct class_1465613d0;
struct s_1401004e0_35;

uint64_t sub_1404ffbc0(struct s_1404ffbc0_0 *a1, uint64_t a2, struct s_1404ffbc0_2 *a3);

#ifdef __cplusplus
}
#endif
