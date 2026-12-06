#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14087c6e0_2 s_140001440_32
#define s_14087c6e0_32 s_14004cb50_0

#define FD_SLOTS_class_1465c7410 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c7410_vtbl { FD_SLOTS_class_1465c7410 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7410_vtbl) == 56, "");
#define FD_FIELDS_class_1465c7410 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;  \
    union { uint64_t f0x20_64; struct class_14638cf00 *f0x20_p; };
struct class_1465c7410 { union { struct class_1465c7410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c7410 
#ifdef __cplusplus
struct class_1465c7410 * ctor(struct class_14638cf00 *a2, uint64_t a3); uint64_t vf4(struct class_1462e6510 *a2, struct s_140001440_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7410) == 40, "");
#define s_14087c6e0_33 class_146699e40

struct class_1462e6510;
struct class_1465c7410;
struct s_140001440_32;


#ifdef __cplusplus
}
#endif
