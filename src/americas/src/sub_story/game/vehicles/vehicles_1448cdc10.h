#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d32e0.h"
#define s_1448cdc10_32 s_14004a9e0_33
#define s_1448cdca0_32 s_140001550_32
#define s_1448cdca0_33 s_140003a10_33
#define s_1448cdca0_34 s_140003fc0_33
#define s_1448cdd10_32 s_14004a9e0_33
#define s_1448cdd70_32 s_14004a9e0_33
#define s_1448cddc0_32 s_14004a9e0_33

#define FD_SLOTS_class_14668ed50 FD_SLOTS_class_14668d070
struct class_14668ed50_vtbl { FD_SLOTS_class_14668ed50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668ed50_vtbl) == 40, "");
#define FD_FIELDS_class_14668ed50 FD_FIELDS_class_14668d070 \
    uint8_t _pad_0x44[4];
struct class_14668ed50 { union { struct class_14668ed50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668ed50 
#ifdef __cplusplus
struct class_14668ed50 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668ed50) == 72, "");

struct class_14659e650;
struct class_14668ed50;

extern const uint8_t g_14668ed50[];
extern uint64_t g_146dd6c48;
extern uint64_t g_146dd6cd8;
extern uint64_t g_149fe9db8;
extern uint64_t g_149fe9dc0;
extern uint64_t g_149fe9dc8;
extern uint64_t g_149fe9dd0;

uint64_t class_14668ee90__vf1(void);
struct class_14668ed50 *sub_1448cdc60(void);
void sub_1448cdc90(uint64_t a1, struct class_14668ed50 *a2);
uint64_t class_14668ed50__vf1(void);
struct class_14659e650 *class_14668ed50__vf2(void);
uint64_t class_14668ed50__vf3(void);
uint64_t class_14668ed50__vf4(void);

#ifdef __cplusplus
}
#endif
