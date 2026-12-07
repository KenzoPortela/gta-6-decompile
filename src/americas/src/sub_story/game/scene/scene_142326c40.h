#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_142326140.h"

#define FD_SLOTS_class_1461bf3b0 FD_SLOTS_class_1461baa60
struct class_1461bf3b0_vtbl { FD_SLOTS_class_1461bf3b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf3b0_vtbl) == 152, "");
#define FD_SLOTS_class_1461bf4a0 FD_SLOTS_class_1461bf3b0
struct class_1461bf4a0_vtbl { FD_SLOTS_class_1461bf4a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf4a0_vtbl) == 152, "");
#define FD_SLOTS_class_1461bf540 FD_SLOTS_class_1461bf4a0
struct class_1461bf540_vtbl { FD_SLOTS_class_1461bf540 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf540_vtbl) == 152, "");
#define FD_FIELDS_class_1461bf3b0 FD_FIELDS_class_1461baa60
struct class_1461bf3b0 { union { struct class_1461bf3b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bf3b0 
#ifdef __cplusplus
struct class_1461bf3b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf3b0) == 136, "");
#define FD_FIELDS_class_1461bf4a0 FD_FIELDS_class_1461bf3b0
struct class_1461bf4a0 { union { struct class_1461bf4a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bf4a0 
#ifdef __cplusplus
struct class_1461bf4a0 * ctor(); void vf7(uint128_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf4a0) == 136, "");
#define FD_FIELDS_class_1461bf540 FD_FIELDS_class_1461bf4a0
struct class_1461bf540 { union { struct class_1461bf540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bf540 
#ifdef __cplusplus
struct class_1461bf540 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf540) == 136, "");

struct class_1461baa60;
struct class_1461bf3b0;
struct class_1461bf4a0;
struct class_1461bf540;
struct class_14659e650;

extern const uint8_t g_1461bf3b0[];
extern const uint8_t g_1461bf448[];
extern const uint8_t g_1461bf458[];
extern const uint8_t g_1461bf468[];
extern const uint8_t g_1461bf478[];
extern const uint8_t g_1461bf488[];
extern const uint8_t g_1461bf4a0[];
extern const uint8_t g_1461bf540[];
extern uint64_t g_146869a10;
extern uint32_t g_146869a40;

struct class_1461bf540 *sub_142326c40(void);
void sub_142326c70(uint64_t a1, struct class_1461bf540 *a2);
uint64_t sub_142326c80(uint64_t a1, struct class_1461baa60 *a2);
struct class_1461baa60 *sub_142326d10(void *a1, uint32_t a2);
struct class_1461baa60 *sub_142326d50(void *a1, uint32_t a2);
struct class_1461baa60 *sub_142326d90(void *a1, uint32_t a2);
struct class_1461baa60 *sub_142326dd0(void *a1, uint32_t a2);
struct class_1461baa60 *sub_142326e10(void *a1, uint32_t a2);
int8_t class_1461bf540__vf3(uint64_t a1, void *a2);
void *class_1461bf540__vf4(uint64_t a1, void *a2);
void sub_142326f30(void *a1);
struct class_1461bf4a0 *sub_142326f40(void);
void sub_142326f70(uint64_t a1, struct class_1461bf4a0 *a2);
struct class_14659e650 *class_1461bf4a0__vf2(void);
struct class_1461bf3b0 *sub_142327000(void);
void sub_142327080(uint64_t a1, struct class_1461bf3b0 *a2);

#ifdef __cplusplus
}
#endif
