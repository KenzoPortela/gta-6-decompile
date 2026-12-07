#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1427df440.h"
#define s_1427e0350_32 s_140001440_32

#define FD_SLOTS_class_1462f4d20 FD_SLOTS_class_1462efbd0
struct class_1462f4d20_vtbl { FD_SLOTS_class_1462f4d20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f4d20_vtbl) == 216, "");
#define FD_FIELDS_class_1462f4d20 FD_FIELDS_class_1462efbd0 \
    uint8_t _pad_0x8[24];
struct class_1462f4d20 { union { struct class_1462f4d20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f4d20 
#ifdef __cplusplus
uint64_t vf10();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f4d20) == 32, "");

struct class_1462efcb0;
struct class_1462f4d20;
struct class_14659e650;

extern uint64_t g_146918cb8;
extern uint32_t g_146918cc8;

void *class_1462efcb0__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_1462efcb0__vf24(void);
void sub_1427e03a0(void *a1);

#ifdef __cplusplus
}
#endif
