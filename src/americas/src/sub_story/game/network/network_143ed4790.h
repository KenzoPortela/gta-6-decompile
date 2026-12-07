#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ed49e0_0 s_140003fc0_0
#define s_143ed49e0_1 s_140003fc0_0

#define FD_SLOTS_class_14655e450 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14655e450_vtbl { FD_SLOTS_class_14655e450 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655e450_vtbl) == 40, "");
#define FD_FIELDS_class_14655e450 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64; \
    uint64_t f0x48_64;
struct class_14655e450 { union { struct class_14655e450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655e450 
#ifdef __cplusplus
struct class_14655e450 * ctor(); struct class_14655e450 * deleting_dtor(uint32_t a2); void dtor(); void vf4(struct class_14655e450 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655e450) == 80, "");

struct class_14655e450;
struct s_140003fc0_0;
struct s_140003fc0_0;

extern const uint8_t g_14655e450[];
extern const uint8_t g_14655e480[];
extern uint8_t g_1498fa730[];

void sub_143ed4790(struct class_14655e450 *a1);
void sub_143ed47a0(void);
uint64_t sub_143ed4800(void *a1, uint32_t a2);
void sub_143ed49e0(struct s_143ed49e0_0 *a1, struct s_143ed49e0_1 *a2);

#ifdef __cplusplus
}
#endif
