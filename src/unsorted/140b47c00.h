#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b47c00_33 s_14001b020_1

#define FD_FIELDS_class_1465a9330 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8;
struct class_1465a9330 { union { struct class_1465a9330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a9330 
#ifdef __cplusplus
struct class_1465a9330 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a9330) == 17, "");
#define s_140b47c00_32 class_146628a10

struct class_1465a9330;

extern const uint8_t g_1465a9330[];

uint64_t sub_140b47c00(void *a1, uint64_t a2, uint32_t a3, struct class_1465a9330 *a4);

#ifdef __cplusplus
}
#endif
