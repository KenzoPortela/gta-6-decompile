#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1436963a0.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_146494280 FD_SLOTS_class_1464aef40
struct class_146494280_vtbl { FD_SLOTS_class_146494280 } __attribute__((packed));
_Static_assert(sizeof(struct class_146494280_vtbl) == 1304, "");
#define FD_FIELDS_class_146494280 FD_FIELDS_class_1464aef40
struct class_146494280 { union { struct class_146494280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146494280 
#ifdef __cplusplus
struct class_146494280 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146494280) == 172232, "");
#define s_143692ed0_32 class_146628a10

struct class_146494280;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_146494280 *sub_143692ed0(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
