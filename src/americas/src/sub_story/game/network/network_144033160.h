#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#define s_144033190_0 s_140067900_33
#define s_144033190_32 s_1400ca9a0_35
#define s_144033500_32 s_140481920_32
#define s_144033500_33 s_140b5e970_2
#define s_144033500_34 s_140001830_35

#define FD_SLOTS_class_146597cb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor; \
    fn_t vf3;
struct class_146597cb0_vtbl { FD_SLOTS_class_146597cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146597cb0_vtbl) == 32, "");
#define FD_SLOTS_class_146597c80 FD_SLOTS_class_146597cb0 \
    fn_t vf4; \
    fn_t vf5;
struct class_146597c80_vtbl { FD_SLOTS_class_146597c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146597c80_vtbl) == 48, "");
#define FD_FIELDS_class_146597cb0 FD_FIELDS_class_14655e4e0
struct class_146597cb0 { union { struct class_146597cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146597cb0 
#ifdef __cplusplus
struct class_146597cb0 * vf0(uint32_t a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146597cb0) == 44, "");
#define FD_FIELDS_class_146597c80 FD_FIELDS_class_146597cb0
struct class_146597c80 { union { struct class_146597c80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146597c80 
#ifdef __cplusplus
struct class_146597c80 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146597c80) == 44, "");
#define s_1440334d0_0 class_14658de90

struct class_146209118;
struct class_14658de48;
struct class_14658de90;
struct class_146597c80;
struct class_146597cb0;
struct class_14659e650;
struct s_140067900_33;

extern const uint8_t g_146597c80[];
extern const uint8_t g_146597cb0[];
extern uint64_t g_146c70238;
extern uint64_t g_146c704f0;
extern uint32_t g_146c70500;

int8_t sub_144033190(struct s_144033190_0 *a1, uint32_t a2);
int8_t class_14658de90__vf6(uint64_t a1, void *a2);
void *class_14658de90__vf7(uint64_t a1, void *a2);
struct class_14659e650 *class_14658de90__vf10(void);
void sub_144033230(void *a1);
struct class_14659e650 *class_14658de48__vf1(void);
void sub_144033690(uint64_t a1, struct class_14658de48 *a2);
uint64_t sub_1440336a0(uint64_t a1, struct class_146209118 *a2);

#ifdef __cplusplus
}
#endif
