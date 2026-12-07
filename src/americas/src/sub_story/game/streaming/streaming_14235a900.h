#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#define s_14235aa30_3 s_14220cc40_0
#define s_14235acd0_3 s_14220cc40_0

#define FD_SLOTS_class_1461b33e0 FD_SLOTS_class_1466878a0
struct class_1461b33e0_vtbl { FD_SLOTS_class_1461b33e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b33e0_vtbl) == 72, "");
#define FD_SLOTS_class_1461b3430 FD_SLOTS_class_1461b33e0
struct class_1461b3430_vtbl { FD_SLOTS_class_1461b3430 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b3430_vtbl) == 72, "");
#define FD_SLOTS_class_1461b3480 FD_SLOTS_class_1461b3430
struct class_1461b3480_vtbl { FD_SLOTS_class_1461b3480 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b3480_vtbl) == 72, "");
#define FD_FIELDS_class_1461b33e0 FD_FIELDS_class_1466878a0
struct class_1461b33e0 { union { struct class_1461b33e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b33e0 
#ifdef __cplusplus
int8_t vf0(void *a2); struct class_1461b33e0 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b33e0) == 12, "");
#define FD_FIELDS_class_1461b3430 FD_FIELDS_class_1461b33e0 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[132]; \
    uint64_t f0x98_64; \
    uint64_t f0xa0_64; \
    uint64_t f0xa8_64; \
    uint8_t _pad_0xb0[80]; \
    uint64_t f0x100_64; \
    uint64_t f0x108_64; \
    uint64_t f0x110_64; \
    uint8_t _pad_0x118[80]; \
    uint64_t f0x168_64; \
    uint64_t f0x170_64; \
    uint64_t f0x178_64;
struct class_1461b3430 { union { struct class_1461b3430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b3430 
#ifdef __cplusplus
int8_t vf0(void *a2); struct class_1461b3430 * ctor(uint32_t a2, uint32_t a3, struct s_14220cc40_0 *a4); struct class_1461b3430 * deleting_dtor(uint32_t a2); void * vf2(void *a2); void dtor(); void dtor(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b3430) == 384, "");
#define FD_FIELDS_class_1461b3480 FD_FIELDS_class_1461b3430 \
    uint32_t f0x180_32;
struct class_1461b3480 { union { struct class_1461b3480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b3480 
#ifdef __cplusplus
int8_t vf0(void *a2); struct class_1461b3480 * ctor(void *a2, uint32_t a3, struct s_14220cc40_0 *a4); struct class_1461b3480 * deleting_dtor(uint32_t a2); void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b3480) == 388, "");

struct class_1461b33e0;
struct class_1461b3430;
struct class_1461b3480;
struct s_14220cc40_0;
struct s_14220cc40_0;

extern const uint8_t g_1461b33e0[];
extern const uint8_t g_1461b3430[];
extern const uint8_t g_1461b3480[];

void sub_14235a940(void *a1);
void *class_1461b33e0__vf1(uint64_t a1, void *a2);
void sub_14235a9e0(void *a1);
void *class_1461b3430__vf1(uint64_t a1, void *a2);
void sub_14235ac80(void *a1);
void *class_1461b3480__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
