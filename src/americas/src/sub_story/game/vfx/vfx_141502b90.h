#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#define s_141502c50_0 s_14148ff70_34

#define FD_SLOTS_class_1461b44b0 FD_SLOTS_class_1461a9ca0 \
    fn_t vf19__purecall; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22;
struct class_1461b44b0_vtbl { FD_SLOTS_class_1461b44b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b44b0_vtbl) == 184, "");
#define FD_FIELDS_class_1461b44b0 FD_FIELDS_class_1461a9ca0
struct class_1461b44b0 { union { struct class_1461b44b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b44b0 
#ifdef __cplusplus
struct class_1461b44b0 * ctor(); void vf14(); void vf16(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b44b0) == 136, "");

struct class_1461b3b00;
struct class_1461b44b0;
struct s_14148ff70_34;

extern const uint8_t g_14619e6c8[];
extern const uint8_t g_1461aa920[];
extern const uint8_t g_1461aa930[];
extern const uint8_t g_1461aa940[];
extern const uint8_t g_1461aa950[];
extern const uint8_t g_1461b3b00[];
extern const uint8_t g_1461b3ba8[];
extern const uint8_t g_1461b3bb8[];
extern const uint8_t g_1461b3bc8[];
extern const uint8_t g_1461b3bd8[];
extern const uint8_t g_1461b3be8[];
extern const uint8_t g_1461b44b0[];

struct class_1461b3b00 *sub_141502b90(void);
struct s_141502c50_0 *sub_141502c50(struct s_141502c50_0 *a1);

#ifdef __cplusplus
}
#endif
