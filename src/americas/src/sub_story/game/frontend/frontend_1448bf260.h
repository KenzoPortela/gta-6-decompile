#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146694308 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146694308_vtbl { FD_SLOTS_class_146694308 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694308_vtbl) == 16, "");
#define FD_FIELDS_class_146694308 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_146694308 { union { struct class_146694308_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146694308 
#ifdef __cplusplus
struct class_146694308 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146694308) == 24, "");

struct class_14659e650;
struct class_146694308;

extern const uint8_t g_146694308[];
extern const uint8_t g_14671d690[];
extern uint64_t g_146de7ac8;

struct class_146694308 *sub_1448bf260(void);
void sub_1448bf2a0(uint64_t a1, struct class_146694308 *a2);
struct class_14659e650 *class_14671d690__vf2(void);

#ifdef __cplusplus
}
#endif
