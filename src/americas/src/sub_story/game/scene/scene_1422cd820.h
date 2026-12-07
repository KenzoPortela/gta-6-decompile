#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141a0d850.h"

#define FD_SLOTS_class_1461a7230 FD_SLOTS_class_1461ca4e0
struct class_1461a7230_vtbl { FD_SLOTS_class_1461a7230 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a7230_vtbl) == 56, "");
#define FD_SLOTS_class_1461a7270 FD_SLOTS_class_1461ca4e0
struct class_1461a7270_vtbl { FD_SLOTS_class_1461a7270 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a7270_vtbl) == 56, "");
#define FD_FIELDS_class_1461a7230 FD_FIELDS_class_1461ca4e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1461a7230 { union { struct class_1461a7230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a7230 
#ifdef __cplusplus
struct class_1461a7230 * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a7230) == 16, "");
#define FD_FIELDS_class_1461a7270 FD_FIELDS_class_1461ca4e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1461a7270 { union { struct class_1461a7270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a7270 
#ifdef __cplusplus
int8_t vf0(void *a2); struct class_1461a7270 * vf5(); void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a7270) == 16, "");

struct class_1461a7270;
struct class_14659e650;

extern const uint8_t g_1461a7270[];
extern uint32_t g_146850ce0;
extern uint64_t g_146850cf0;

struct class_1461a7270 *sub_1422cd820(void);
void sub_1422cd860(uint64_t a1, struct class_1461a7270 *a2);
void *class_1461a7270__vf1(uint64_t a1, void *a2);
struct class_14659e650 *class_1461a7270__vf6(void);
void *class_1461a7230__vf1(uint64_t a1, void *a2);
void sub_1422cd970(void *a1);
int8_t class_1461a7230__vf0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
