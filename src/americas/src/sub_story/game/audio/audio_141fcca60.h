#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146340410 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146340410_vtbl { FD_SLOTS_class_146340410 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340410_vtbl) == 40, "");
#define FD_FIELDS_class_146340410 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_146340410 { union { struct class_146340410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146340410 
#ifdef __cplusplus
struct class_146340410 * deleting_dtor(uint32_t a2); void * vf3(void *a2, struct s_14003ef50_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146340410) == 24, "");

struct class_146340410;

extern const uint8_t g_146340410[];

struct class_146340410 *sub_141fcca60(void);

#ifdef __cplusplus
}
#endif
