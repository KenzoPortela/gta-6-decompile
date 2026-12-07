#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416cfa10.h"
#include "americas/src/sub_story/game/scene/scene_141841990.h"
#define s_1436191e0_0 s_141bb1bd0_0
#define s_143619250_0 s_140054850_0
#define s_143619650_16 s_140420370_53
#define s_143619690_1 s_140420370_53

#define FD_SLOTS_class_14647b160 FD_SLOTS_class_14647b140
struct class_14647b160_vtbl { FD_SLOTS_class_14647b160 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b160_vtbl) == 24, "");
#define FD_SLOTS_class_14647b210 FD_SLOTS_class_14647b1f0
struct class_14647b210_vtbl { FD_SLOTS_class_14647b210 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b210_vtbl) == 24, "");
#define FD_FIELDS_class_14647b160 FD_FIELDS_class_14647b140
struct class_14647b160 { union { struct class_14647b160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647b160 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b160) == 80, "");
#define FD_FIELDS_class_14647b210 FD_FIELDS_class_14647b1f0
struct class_14647b210 { union { struct class_14647b210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647b210 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b210) == 240, "");

struct class_14647aa40;
struct class_14647aa60;
struct class_14647aa80;
struct class_14647b140;
struct class_14647b160;
struct class_14647b1f0;
struct class_14647b210;
struct class_14659e650;
struct s_141bb1bd0_0;
struct s_140054850_0;
struct s_140420370_53;
struct s_140420370_53;

extern const uint8_t g_14647b160[];
extern const uint8_t g_14647b210[];
extern uint64_t g_146b60d70;
extern uint64_t g_146b61ec0;

void sub_1436191e0(struct s_1436191e0_0 *a1);
void sub_143619250(struct s_143619250_0 *a1);
struct class_14659e650 *sub_143619640(void);
struct s_143619650_16 *sub_143619650(void);
void sub_143619690(uint64_t a1, struct s_143619690_1 *a2);
void sub_1436196b0(uint64_t a1, struct class_14647b210 *a2);
void sub_1436196e0(uint64_t a1, struct class_14647aa80 *a2);
void sub_1436196f0(uint64_t a1, struct class_14647b1f0 *a2);
void sub_143619700(uint64_t a1, struct class_14647aa60 *a2);
void sub_143619710(uint64_t a1, struct class_14647b160 *a2);
void sub_143619740(uint64_t a1, struct class_14647aa40 *a2);
void sub_143619750(uint64_t a1, struct class_14647b140 *a2);
struct class_14659e650 *sub_143619760(void);
void sub_143619770(uint64_t a1, struct s_143619250_0 *a2);

#ifdef __cplusplus
}
#endif
