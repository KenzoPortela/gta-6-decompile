#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_1464ed010 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1464ed010_vtbl { FD_SLOTS_class_1464ed010 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed010_vtbl) == 48, "");
#define FD_FIELDS_class_1464ed010 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1464ed010 { union { struct class_1464ed010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ed010 
#ifdef __cplusplus
struct class_1464ed010 * ctor(); struct class_1464ed010 * deleting_dtor(uint32_t a2); uint64_t vf4(struct s_1400704c0_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed010) == 32, "");

struct class_1464ed010;
struct class_14659e650;
struct s_1400704c0_1;

extern const uint8_t g_1464ed010[];
extern uint64_t g_146b8efe8;

struct class_1464ed010 *sub_143728720(void);
void sub_143728750(uint64_t a1, struct class_1464ed010 *a2);
int8_t class_1464ed010__vf1(uint64_t a1, uint32_t a2);
void *class_1464ed010__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_1464ed010__vf5(void);

#ifdef __cplusplus
}
#endif
