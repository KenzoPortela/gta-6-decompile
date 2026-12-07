#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#define s_14102d8a0_32 s_14001cf20_0

#define FD_SLOTS_class_1461b4740 FD_SLOTS_class_1461a9ca0 \
    fn_t vf19__purecall; \
    fn_t vf20__purecall;
struct class_1461b4740_vtbl { FD_SLOTS_class_1461b4740 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b4740_vtbl) == 168, "");
#define FD_FIELDS_class_1461b4740 FD_FIELDS_class_1461a9ca0
struct class_1461b4740 { union { struct class_1461b4740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b4740 
#ifdef __cplusplus
struct class_1461b4740 * ctor(); uint64_t dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b4740) == 136, "");
#define s_14102d7c0_0 class_1461b42b0

struct class_1461b4740;

extern uint32_t g_146864c80;
extern uint64_t g_1474f7688;
extern uint8_t g_1474f76a8[];
extern uint32_t g_1474f76ac;
extern uint64_t g_1474f76b0;

uint64_t sub_14102d7c0(struct class_1461b4740 *a1, uint8_t a2);
void sub_14102d890(void *a1);
int32_t sub_14102d8a0(int32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
