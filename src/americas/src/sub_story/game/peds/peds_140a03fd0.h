#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#define s_140a04010_0 s_1402d95b0_34
#define s_140a040d0_0 s_140a04010_32
#define s_140a040d0_32 s_140210970_34

#define FD_SLOTS_class_146192760 FD_SLOTS_class_146188720
struct class_146192760_vtbl { FD_SLOTS_class_146192760 } __attribute__((packed));
_Static_assert(sizeof(struct class_146192760_vtbl) == 80, "");
#define FD_FIELDS_class_146192760 FD_FIELDS_class_146188720 \
    uint8_t _pad_0x14[4];
struct class_146192760 { union { struct class_146192760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146192760 
#ifdef __cplusplus
int16_t vf6(); struct class_146192760 * ctor(); struct class_146192760 * deleting_dtor(uint32_t a2); uint64_t vf3(uint32_t a2, uint8_t a3, uint64_t a4); uint64_t vf4(void *a2, uint32_t a3, uint64_t a4, uint64_t a5); uint64_t vf5(void *a2, uint32_t a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146192760) == 24, "");
struct s_140a04010_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a04010_32) == 144, "");

struct class_146192760;
struct s_140a04010_32;

extern uint64_t g_1471bfea0;
extern uint64_t g_147453b10;
extern uint64_t g_14aad45a0;

void sub_140a03fd0(void);
void sub_140a04010(struct class_146192760 *a1);
int8_t sub_140a040d0(struct s_140a040d0_0 *a1);

#ifdef __cplusplus
}
#endif
