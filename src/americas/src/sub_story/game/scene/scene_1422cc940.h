#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"

#define FD_SLOTS_class_14630f660 FD_SLOTS_class_14630fe20
struct class_14630f660_vtbl { FD_SLOTS_class_14630f660 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630f660_vtbl) == 88, "");
#define FD_SLOTS_class_14619cdc0 FD_SLOTS_class_14630f660
struct class_14619cdc0_vtbl { FD_SLOTS_class_14619cdc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619cdc0_vtbl) == 88, "");
#define FD_SLOTS_class_1461a4f10 FD_SLOTS_class_14630fe20
struct class_1461a4f10_vtbl { FD_SLOTS_class_1461a4f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a4f10_vtbl) == 88, "");
#define FD_FIELDS_class_14630f660 FD_FIELDS_class_14630fe20
struct class_14630f660 { union { struct class_14630f660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630f660 
#ifdef __cplusplus
struct class_14630f660 * ctor(); struct class_14630f660 * ctor_2(struct class_14630f660 *a2); struct class_14630f660 * vf7(void *a2); struct class_14630f660 * vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630f660) == 32, "");
#define FD_FIELDS_class_14619cdc0 FD_FIELDS_class_14630f660 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_14619cdc0 { union { struct class_14619cdc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619cdc0 
#ifdef __cplusplus
int32_t vf7(void *a2); struct class_14619cdc0 * ctor(); struct class_14619cdc0 * ctor_2(struct class_14619cdc0 *a2); struct class_14619cdc0 * vf8(); void * vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619cdc0) == 40, "");
#define FD_FIELDS_class_1461a4f10 FD_FIELDS_class_14630fe20
struct class_1461a4f10 { union { struct class_1461a4f10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a4f10 
#ifdef __cplusplus
int8_t vf7(void *a2); struct class_1461a4f10 * vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a4f10) == 32, "");

struct class_14619cdc0;
struct class_1461a4f10;
struct class_1461a72b0;
struct class_14659e650;

extern uint64_t g_146850be8;
extern uint32_t g_146850e18;
extern uint8_t g_146858c54[];
extern uint8_t g_146858c58[];

int8_t class_1461a72b0__vf3(uint64_t a1, void *a2);
void *class_1461a72b0__vf4(uint64_t a1, void *a2);
uint64_t sub_1422cc9c0(uint64_t a1, uint32_t a2);
uint64_t sub_1422cc9e0(uint64_t a1, uint32_t a2);
int8_t class_1461a4f10__vf3(uint64_t a1, void *a2);
void *class_1461a4f10__vf4(uint64_t a1, void *a2);
void *sub_1422cca90(void *a1);
uint64_t sub_1422ccad0(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_14619cdc0__vf2(void);
int8_t class_14619cdc0__vf3(uint64_t a1, void *a2);
void *class_14619cdc0__vf4(uint64_t a1, void *a2);
void sub_1422ccb90(void *a1);

#ifdef __cplusplus
}
#endif
