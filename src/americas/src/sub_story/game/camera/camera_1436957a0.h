#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1436963a0.h"
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464af460 FD_SLOTS_class_1464aef40
struct class_1464af460_vtbl { FD_SLOTS_class_1464af460 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464af460_vtbl) == 1304, "");
#define FD_FIELDS_class_1464af460 FD_FIELDS_class_1464aef40
struct class_1464af460 { union { struct class_1464af460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464af460 
#ifdef __cplusplus
int32_t vf50(void *a2); struct class_1464af460 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); uint64_t vf63(); uint64_t vf71(struct s_1401af510_1 *a2, void *a3); void vf76();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464af460) == 172232, "");
#define s_1436957a0_32 class_146628a10

struct class_1464af460;
struct s_1400beae0_2;
struct s_1404e9720_34;

struct class_1464af460 *sub_1436957a0(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3);

#ifdef __cplusplus
}
#endif
