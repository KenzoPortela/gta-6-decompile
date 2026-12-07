#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#define s_140324f20_32 s_140001550_32
#define s_140324f20_33 s_140003a10_33
#define s_140324f20_34 s_14011b010_33
#define s_140324f20_35 s_140003a10_33
#define s_140324f20_36 s_140003a10_33
#define s_140324f20_37 s_140003a10_33

#define FD_SLOTS_class_1461ecda0 FD_SLOTS_class_1461e0498
struct class_1461ecda0_vtbl { FD_SLOTS_class_1461ecda0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ecda0_vtbl) == 16, "");
#define FD_FIELDS_class_1461ecda0 FD_FIELDS_class_1461e0498
struct class_1461ecda0 { union { struct class_1461ecda0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ecda0 
#ifdef __cplusplus
void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ecda0) == 32, "");

struct class_1461e0370;
struct class_1461ecdb0;

extern const uint8_t g_1461e0370[];
extern const uint8_t g_1461ecdb0[];

void sub_140324f20(void *a1);
void sub_140325050(struct class_1461ecdb0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
