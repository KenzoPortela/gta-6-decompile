#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#define s_141123ad0_0 s_140901a10_0
#define s_141123ad0_1 s_14007a7f0_2
#define s_141124070_0 s_14000cce0_41
#define s_140901a10_0 s_140003fc0_0

#define FD_SLOTS_class_1465e8710 FD_SLOTS_class_1465e8690
struct class_1465e8710_vtbl { FD_SLOTS_class_1465e8710 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8710_vtbl) == 24, "");
#define FD_FIELDS_class_1465e8710 FD_FIELDS_class_1465e8690
struct class_1465e8710 { union { struct class_1465e8710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8710 
#ifdef __cplusplus
struct class_1465e8710 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8710) == 73, "");
#define s_141123ad0_32 class_1465e87d0

struct class_1465e8710;
struct class_1465e8870;
struct class_1465ec2c0;
struct s_140003fc0_0;
struct s_14007a7f0_2;
struct s_14000cce0_41;
struct s_145242f80_1;

extern const uint8_t g_1465e8710[];

uint64_t sub_141123ad0(struct s_141123ad0_0 *a1, struct s_141123ad0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5);
void sub_141124070(struct s_141124070_0 *a1);

#ifdef __cplusplus
}
#endif
