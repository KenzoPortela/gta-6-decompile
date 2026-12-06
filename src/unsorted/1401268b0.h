#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a63d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a63d0_vtbl { FD_SLOTS_class_1461a63d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a63d0_vtbl) == 72, "");
#define FD_FIELDS_class_1461a63d0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1461a63d0 { union { struct class_1461a63d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a63d0 
#ifdef __cplusplus
int32_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a63d0) == 16, "");

struct class_1461a63d0;

extern uint64_t g_1478aef28;

int32_t sub_1401268e0(void *a1, int64_t a2);
void *sub_1401268f0(void);
int32_t sub_140126900(void *a1, int64_t a2);
int8_t sub_140126920(void *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
