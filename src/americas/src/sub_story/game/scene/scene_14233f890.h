#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14233b4d0.h"
#define s_1409519a0_0 s_140318010_0

#define FD_SLOTS_class_1461bdc10 FD_SLOTS_class_1461b6a70
struct class_1461bdc10_vtbl { FD_SLOTS_class_1461bdc10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bdc10_vtbl) == 160, "");
#define FD_FIELDS_class_1461bdc10 FD_FIELDS_class_1461b6a70
struct class_1461bdc10 { union { struct class_1461bdc10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bdc10 
#ifdef __cplusplus
struct class_1461bdc10 * ctor(); struct class_1461bdc10 * deleting_dtor(uint32_t a2); struct s_140318010_0 * vf14(); uint64_t vf13(); uint64_t vf8(struct class_1463178b0 *a2); void * vf5(void *a2); void vf19();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bdc10) == 136, "");
#define s_14233fd50_0 class_1461bdc10

struct class_1461b6a70;
struct class_1461bdc10;
struct class_1461bdd00;
struct class_1463178b0;
struct class_14659e650;
struct s_140318010_0;

extern const uint8_t g_1461bdc10[];
extern const uint8_t g_1461bdcb0[];
extern const uint8_t g_1461bdcc0[];
extern const uint8_t g_1461bdcd0[];
extern const uint8_t g_1461bdce0[];
extern const uint8_t g_1461bdcf0[];
extern uint64_t g_1468652a0;
extern uint32_t g_1468652b0;
extern uint32_t g_146865328;

int8_t class_1461bdd00__vf3(uint64_t a1, void *a2);
void *class_1461bdd00__vf4(uint64_t a1, void *a2);
void sub_14233f930(void *a1);
struct class_1461bdc10 *sub_14233f940(void);
void sub_14233f970(uint64_t a1, struct class_1461bdc10 *a2);
struct class_1461b6a70 *sub_14233fa10(void *a1, uint32_t a2);
struct class_1461b6a70 *sub_14233fa50(void *a1, uint32_t a2);
struct class_1461b6a70 *sub_14233fa90(void *a1, uint32_t a2);
struct class_1461b6a70 *sub_14233fad0(void *a1, uint32_t a2);
struct class_1461b6a70 *sub_14233fb10(void *a1, uint32_t a2);
struct class_14659e650 *class_1461bdc10__vf2(void);
int8_t class_1461bdc10__vf3(uint64_t a1, void *a2);
void *class_1461bdc10__vf4(uint64_t a1, void *a2);
void sub_14233fd50(struct class_1461bdc10 *a1);
struct s_1409519a0_0 *sub_14233fdd0(struct class_1461bdc10 *a1);
void sub_14233fe00(void *a1);

#ifdef __cplusplus
}
#endif
